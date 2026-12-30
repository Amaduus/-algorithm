#include <array>
#include <string>
#include <vector>

// Round down all provided student scores.
std::vector<int> round_down_scores(std::vector<double> student_scores) {
    // TODO: Implement round_down_scores
    std::vector<int> T_score;
    for(auto t : student_scores){
        T_score.push_back((int)t);
    }
    return T_score;
}

// Count the number of failing students out of the group provided.
int count_failed_students(std::vector<int> student_scores) {
    // TODO: Implement count_failed_students
    //std::vector<int> T_scores = round_down_scores(student_scores);
    std::vector<int> S_scores;
    for(auto t :student_scores){
        if(t<=40) continue;
        S_scores.emplace_back(t);
    }
    return student_scores.size() - S_scores.size();
}

// Create a list of grade thresholds based on the provided highest grade.
std::array<int, 4> letter_grades(int highest_score) {
   
    const int failing_grade = 40;
    const int grade_interval = (highest_score - failing_grade) / 4;
    std::array<int, 4> grades;
    for (int i = 0; i < 4; ++i) {
        grades[i] = failing_grade + 1 + i * grade_interval;
    }
    return grades;
}

// Organize the student's rank, name, and grade information in ascending order.
std::vector<std::string> student_ranking(
    std::vector<int> student_scores, std::vector<std::string> student_names) {
    // TODO: Implement student_ranking
    std::vector<std::string> rankings{};
    for(int i = 0; i < student_scores.size(); ++i) {
    rankings.emplace_back(std::to_string(i + 1) + ". " + student_names.at(i) + ": " + std::to_string(student_scores.at(i)));
  }
    return rankings;
}

// Create a string that contains the name of the first student to make a perfect
// score on the exam.
std::string perfect_score(std::vector<int> student_scores,
                          std::vector<std::string> student_names) {
    // TODO: Implement perfect_score
    for(int i = 0; i < student_scores.size(); ++i) {
    if(student_scores.at(i) == 100) {
      return student_names.at(i);
    }
  }
  return "";
}
