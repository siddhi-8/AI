# Expert System - Employee Performance Evaluation
def evaluate_performance():
    print("=== Employee Performance Evaluation Expert System ===\n")
    name = input("Enter Employee Name: ")
    attendance = int(input("Attendance percentage (0-100): "))
    targets_met = int(input("Targets met out of 10: "))
    teamwork = int(input("Teamwork score (1-10): "))
    experience = int(input("Years of experience: "))
    punctuality = int(input("Punctuality score (1-10): "))
    score = 0
    if attendance >= 90:
        score += 3
    elif attendance >= 75:
        score += 2
    elif attendance >= 60:
        score += 1
    if targets_met >= 9:
        score += 3
    elif targets_met >= 7:
        score += 2
    elif targets_met >= 5:
        score += 1
    if teamwork >= 8:
        score += 2
    elif teamwork >= 5:
        score += 1
    if experience >= 5:
        score += 2
    elif experience >= 2:
        score += 1
    if punctuality >= 8:
        score += 2
    elif punctuality >= 5:
        score += 1
    print(f"\n--- Evaluation Report for {name} ---")
    print(f"Total Score: {score} / 12")
    if score >= 10:
        rating = "Excellent"
        recommendation = "Promote and give bonus"
    elif score >= 7:
        rating = "Good"
        recommendation = "Increment in salary recommended"
    elif score >= 5:
        rating = "Average"
        recommendation = "Send for training and monitor closely"
    elif score >= 3:
        rating = "Poor"
        recommendation = "Issue warning and set improvement targets"
    else:
        rating = "Very Poor"
        recommendation = "Consider termination"
    print(f"Performance Rating : {rating}")
    print(f"Recommendation     : {recommendation}")
    print("\nAdditional Flags:")
    if attendance < 60:
        print("  [!] Critical: Attendance is very low")
    if targets_met < 4:
        print("  [!] Critical: Targets are consistently not being met")
    if teamwork < 4:
        print("  [!] Warning: Poor teamwork skills observed")
    if score >= 10 and experience >= 5:
        print("  [*] Eligible for Senior/Lead role promotion")
    else:
        print("None")
evaluate_performance()