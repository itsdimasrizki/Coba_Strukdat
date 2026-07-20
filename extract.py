from pathlib import Path

code = Path("main.cpp").read_text()

start = "// ===== STUDENT START ====="
end = "// ===== STUDENT END ====="

student = code.split(start)[1].split(end)[0]

Path("student.cpp").write_text(student)

print("student.cpp generated")