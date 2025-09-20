!DOCTYPE html>
<html lang="en">
<head>
  <title>Portfolio Handler</title>
  <link rel="stylesheet" href="styles.css" />
</head>
<body>
  <div class="container">
    <h1>Portfolio Handler</h1>

    <section class="form-section">
      <h2>Add Investment</h2>
      <form>
        <div class="form-group">
          <label for="investment-name">Investment Name</label>
          <input type="text" id="investment-name" placeholder="e.g. Handsets, Stocks, food, travelling, Miscellaneous" />
        </div>
        <div class="form-group">
          <label for="investment-amount">Amount (₹)</label>
          <input type="number" id="investment-amount" placeholder="e.g. 1000" />
        </div>
        <button type="submit">Add Investment</button>
      </form>
    </section>

    <section class="portfolio-section">
      <h2>Your Investments</h2>
      <table>
        <thead>
          <tr>
            <th>Name</th>
            <th>Amount (₹)</th>
          </tr>
        </thead>
        <tbody>
          <tr>
            <td>Handsets</td>
            <td>₹45000</td>
          </tr>
          <tr>
            <td>Stocks</td>
            <td>₹62000</td>
          </tr>
          <tr>
            <td>Travelling</td>
            <td>₹6000</td>
          </tr>
          <tr>
            <td>Food</td>
            <td>₹5000</td>
          </tr>
          <tr>
            <td>Miscellaneous</td>
            <td>₹2000</td>
          </tr>
        </tbody>
      </table>

      <div class="total">
        <strong>Total Portfolio Value:</strong> ₹1,20000
      </div>
    </section>
  </div>
</body>
</html>

