# Exception-safe text and JSON file handling
import json
from pathlib import Path

record = {"roll": 101, "name": "Aarav", "marks": 86}
path = Path("student_record.json")

try:
    with path.open("w", encoding="utf-8") as file:
        json.dump(record, file, indent=4)

    with path.open("r", encoding="utf-8") as file:
        loaded = json.load(file)

    print("Loaded record:", loaded)
    if not 0 <= loaded["marks"] <= 100:
        raise ValueError("Marks must be between 0 and 100")
except (OSError, json.JSONDecodeError, KeyError, ValueError) as error:
    print("Application error:", error)
finally:
    print("File operation completed")
