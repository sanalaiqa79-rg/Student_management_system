# Test Cases and Results

Run each test separately, or perform the actions in sequence. The expected results below are the results to verify when you run the program.

| Test | Steps / Input | Expected result | Result |
|---|---|---|---|
| TC-01: Add and display | Choose 1; ID 101; name Ali; department CS; marks 85. Then choose 2. | Student is added and appears in the list with the entered details. | Pass when verified |
| TC-02: Search existing student | Choose 3; enter ID 101 after TC-01. | Program displays Ali's record. | Pass when verified |
| TC-03: Update student | Choose 4; enter ID 101; enter name Ali Khan, department SE, marks 90. Then choose 2. | Updated details appear in the list. | Pass when verified |
| TC-04: Duplicate ID | Choose 1; enter ID 101 again. | Program rejects the duplicate ID. | Pass when verified |
| TC-05: Delete student | Choose 5; enter ID 101. Then choose 2. | Student is deleted; no records remain if no other students were added. | Pass when verified |
| TC-06: Invalid marks | Choose 1; enter a new ID and details; enter marks 120, then 75. | Program rejects 120 and accepts 75. | Pass when verified |

**Important:** Execute these tests on your computer and replace “Pass when verified” with “Pass” or “Fail” based on your actual output. Capture screenshots of important results.
