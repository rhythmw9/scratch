'''
This script will parse a system log file. Each line in the log file has the date, time, type (INFO, WARNING, ERROR), and message.
To summarize the file; I will count the number of INFO/WARNING/ERROR lines, record the begining and the end timestamp

I can also put all the data in a list of dictionaries. Each list entry will be a line and each dicitonary will store the date, time, type, and message

NEED TO DEBUG!!
'''

file_path = "log_file.log"
num_INFO = 0
num_WARNING = 0
num_ERROR = 0
time_start = " "
time_end = " "
line_index = 0

with open(file_path, "r") as file:
    lines = file.readlines()

    num_lines = len(lines)

    for line in lines:
        line.strip()
        parsed_line = line.split(" ", 3)

        if line_index == 0:
            time_start = parsed_line[1]

        if line_index == num_lines:
            time_end = parsed_line[1]

        if parsed_line[2] == "INFO":
            num_INFO += 1
        elif parsed_line[2] == "WARNING":
            num_WARNING += 1
        elif parsed_line[2] == "ERROR":
            num_ERROR =+ 1

        line_index += 1

    print(f"Filename: {file_path}")
    print(f"Start time: {time_start}")
    print(f"End time: {time_end}")
    print(f"Number of INFO logs: {num_INFO}")
    print(f"Number of WARNING logs: {num_WARNING}")
    print(f"Number of ERROR logs: {num_ERROR}")
