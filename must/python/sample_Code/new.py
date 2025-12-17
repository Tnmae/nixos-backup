import os
import json

def write_to_file(filename, contents):
    full_filename = os.getcwd() + "/" + filename
    with open(full_filename , 'w') as file:
        file.write(contents)


def read_from_file() -> str:
    directory_path = os.getcwd()  # Replace with the actual path to your directory
    dic = {}

    for filename in os.listdir(directory_path):
        file_path = os.path.join(directory_path, filename)

        # Check if it's a file (and not a subdirectory)
        if os.path.isfile(file_path):
            try:
                with open(file_path, 'r') as file:
                    dic[filename] = file.read()
                    print(f"Content of {filename}:\n{content}\n---")
            except Exception as e:
                print(f"Error reading {filename}: {e}")
    return json.dumps(dic, indent = 2)

contents ="""
fsdfssddsdf

fsdfssddsdf
sdfsdf

sdfsdf

sdfsdf
sdfsdf"""

write_to_file("new.txt", contents)

print(read_from_file())
