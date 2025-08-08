#include <stdio.h>

int main() {
    char name[100], email[100], phone[20];
    char education[200], experience[300], skills[200], jobRole[100];

    // Input Section
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);

    printf("Enter your email: ");
    fgets(email, sizeof(email), stdin);

    printf("Enter your phone number: ");
    fgets(phone, sizeof(phone), stdin);

    printf("Enter your highest education qualification: ");
    fgets(education, sizeof(education), stdin);

    printf("Enter your work experience (short): ");
    fgets(experience, sizeof(experience), stdin);

    printf("Enter your skills (comma-separated): ");
    fgets(skills, sizeof(skills), stdin);

    printf("Enter the job role you are applying for: ");
    fgets(jobRole, sizeof(jobRole), stdin);

    // Output: Resume
    printf("\n\n=========== GENERATED RESUME ===========\n\n");
    printf("Name: %s", name);
    printf("Email: %s", email);
    printf("Phone: %s", phone);
    printf("Job Role: %s", jobRole);

    printf("\nSummary:\n");
    printf("Motivated and skilled individual applying for the role of %s", jobRole);

    printf("\n\nEducation:\n%s", education);

    printf("Experience:\n%s", experience);

    printf("Skills:\n%s", skills);

    // Output: Cover Letter
    printf("\n\n=========== GENERATED COVER LETTER ===========\n\n");
    printf("Dear Hiring Manager,\n\n");
    printf("I am writing to express my interest in the position of %s at your esteemed organization. "
           "With a strong background in the relevant field and skills in %s"
           " I am confident in my ability to contribute positively.\n\n", jobRole, skills);
    printf("I have completed my education in %s and have gained valuable experience in %s"
           " I am passionate about growth and learning, and I believe your company provides the perfect environment for both.\n\n",
           education, experience);
    printf("I would welcome the opportunity to further discuss how my background and enthusiasm can benefit your team.\n\n");
    printf("Sincerely,\n%s", name);

    return 0;
}