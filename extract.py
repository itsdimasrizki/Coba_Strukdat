import sys
from pathlib import Path

def main():
    try:
        main_path = Path("main.cpp")
        if not main_path.exists():
            print("Error: main.cpp not found.")
            sys.exit(1)
            
        code = main_path.read_text()
        
        start_marker = "// ===== STUDENT START ====="
        end_marker = "// ===== STUDENT END ====="
        
        if start_marker not in code or end_marker not in code:
            print("Error: Markers not found in main.cpp.")
            sys.exit(1)
            
        # Extract student code between the markers
        student_code = code.split(start_marker)[1].split(end_marker)[0]
        
        # Write the extracted code to student.cpp
        Path("student.cpp").write_text(student_code)
        print("student.cpp generated successfully.")
    except Exception as e:
        print(f"Error: {e}")
        sys.exit(1)

if __name__ == "__main__":
    main()