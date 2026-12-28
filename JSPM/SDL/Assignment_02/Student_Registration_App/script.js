
// Store student records
let students = [];

// Access HTML elements
const form = document.getElementById("studentForm");
const studentList = document.getElementById("studentList");
const search = document.getElementById("search");

// Function to display student records
const displayStudents = (records = students) => {

    studentList.innerHTML = "";

    records.forEach((student) => {

        const card = document.createElement("div");
        card.className = "student-card";

        const details = document.createElement("p");
        details.textContent =
            `Name: ${student.name} | Email: ${student.email} | Roll No: ${student.rollNo} | Course: ${student.course}`;

        const deleteButton = document.createElement("button");
        deleteButton.textContent = "Delete";
        deleteButton.className = "delete-btn";

        deleteButton.addEventListener("click", () => {
            students = students.filter(
                (s) => s.id !== student.id
            );

            displayStudents();
        });

        card.append(details, deleteButton);
        studentList.appendChild(card);

    });
};

// Handle form submission
form.addEventListener("submit", (event) => {

    event.preventDefault();

    const name = document.getElementById("name").value.trim();
    const email = document.getElementById("email").value.trim();
    const rollNo = document.getElementById("rollNo").value.trim();
    const course = document.getElementById("course").value;

    // Check for duplicate roll number
    if (students.some((s) => s.rollNo === rollNo)) {
        alert("Roll number already registered!");
        return;
    }

    // Create student object using ES6
    const newStudent = {
        id: Date.now(),
        name,
        email,
        rollNo,
        course
    };

    // Add student record
    students.push(newStudent);

    alert("Student registered successfully!");

    form.reset();

    displayStudents();
});

// Search student records
search.addEventListener("input", () => {

    const searchText = search.value.toLowerCase();

    const filteredStudents = students.filter(
        (student) =>
            student.name.toLowerCase().includes(searchText)
    );

    displayStudents(filteredStudents);
});
