'''
This script will parse a system log file. Each line in the log file has the date, time, type (INFO, WARNING, ERROR), and message.
To summarize the file; I will count the number of INFO/WARNING/ERROR lines, record the begining and the end timestamp

NEED TO DEBUG!!
'''

file_path = "log_file.log"
num_INFO = 0
num_WARNING = 0
num_ERROR = 0
time_start = " "
time_end = " "

with open(file_path, "r") as file:
    lines = file.readlines() # read all lines of the file into a list

    # strip blank lines
    lines[:] = [line.strip() for line in lines if line.strip()]

    # get start time
    line1_parsed = lines[0].split(" ", 3)
    time_start = line1_parsed[1]

    # get end time
    line1_parsed = lines[-1].split(" ", 3)
    time_end = line1_parsed[1]

    for line in lines:
        parsed_line = line.split(" ", 3)

        if parsed_line[2] == "INFO":
            num_INFO += 1
        elif parsed_line[2] == "WARNING":
            num_WARNING += 1
        elif parsed_line[2] == "ERROR":
            num_ERROR += 1


print(f"Filename: {file_path}")
print(f"Start time: {time_start}")
print(f"End time: {time_end}")
print(f"Number of INFO logs: {num_INFO}")
print(f"Number of WARNING logs: {num_WARNING}")
print(f"Number of ERROR logs: {num_ERROR}")
