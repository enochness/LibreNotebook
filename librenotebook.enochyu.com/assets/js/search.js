var box = document.getElementById("search");
var input = document.getElementById("search-input");
var output = document.getElementById("search-output");
var names = JSON.parse(box.dataset.names);

var hugo = await import(box.dataset.client);
var client = hugo.createSearch();

input.addEventListener("input", async function () {
  var word = input.value.trim();
  var found = await client.search(word);
  if (word !== input.value.trim()) return;

  output.innerHTML = "";
  for (var result of found.results) {
    var ids = result.pageUrl.split("/");
    var where = names[ids[2]] || names[ids[1]] || "";
    var heading = document.createElement("b");
    heading.innerText = result.title + "\n" + where;
    var link = document.createElement("a");
    link.href = result.url;
    link.append(heading, result.snippet);
    output.append(link);
  }
});

output.addEventListener("click", function () {
  box.hidePopover();
});


