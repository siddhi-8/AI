function send() {
  let text = document.getElementById("msg").value.trim();
  if (text === "") return;
  let chat = document.getElementById("chat");
  chat.innerHTML += `<p align="right"><b>You:</b> ${text}</p>`;
  document.getElementById("msg").value = "";
  let reply = "I don't understand. Ask about menu, price, or time.";
  const t = text.toLowerCase();
  if (t.includes("hi") || t.includes("hello")) reply = "Hi there! How can I help?";
  if (t.includes("menu") || t.includes("pizza")) reply = "We have Veg and Non-Veg pizzas!";
  if (t.includes("price") || t.includes("cost")) reply = "Our pizzas cost $10.";
  if (t.includes("time") || t.includes("delivery")) reply = "Delivery takes 30 mins.";
  if (t.includes("bye")) reply = "Goodbye! Have a great day!";
  setTimeout(() => {
    chat.innerHTML += `<p><b>Bot:</b> ${reply}</p>`;
    chat.scrollTop = chat.scrollHeight;
  }, 400);
  chat.scrollTop = chat.scrollHeight;
}