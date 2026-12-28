# Về kỹ thuật Cửa sổ trượt (Sliding Window)
- Cửa sổ trượt là một phương pháp dùng để giải quyết các bài toán về mảng con/mảng phụ hay nói cách khác là "cửa sổ". Ý tưởng cốt lõi của nó như sau:
    + Thay vì duyệt qua 1 mảng chỉ bằng 1 chỉ số, ta sử dụng 1 mảng con ngay trong chính mảng đó, hay nói cách khác là 1 khoảng nào đó nằm trong mảng cần xét mà kích thước của nó có thể thay đổi.
    + Kích thước, vị trí của "cửa sổ" không thay đổi 1 cách tùy ý, mà phụ thuộc vào từng bài toán, ta có thể điều chỉnh "cửa sổ" dựa vào các thông số (kích thước, vị trí) hiện tại.
    + Do đó, ta có thể sử dụng kỹ thuật này để giải quyết các bài toán liên quan đến tìm hay tính toán mảng con, mà không phải duyệt qua mảng nhiều lần.

## Ex12. Find the index of 0 to be replaced to get the maximum length sequence of continuous ones

Given a binary array, find the index of 0 to be replaced with 1 to get the maximum length sequence of continuous ones.

For example, 
Input: { 0, 0, 1, 0, 1, 1, 1, 0, 1, 1 }
Output: 7 (We need to replace index 7 to get the continuous sequence of length 6 containing all 1’s.)

1. Ý tưởng
- Để giải quyết bài toán, ta thấy cần tính toán số lượng phần tử 1 của các mảng con trong mảng để tìm mảng có nhiều số 1 liên tiếp nhất ở 1 bước nào đó trong cả thuật toán --> nghĩ đến Cửa sổ trượt.
- Ý tưởng áp dụng như sau:
    + Để có một "cửa sổ" trượt trong mảng, ta cần 2 biến lưu vị trí bên trái và bên phải của cửa sổ, gọi là 'left' và 'right'.
    + Cửa sổ này vận hành với quy tắc: trong cửa sổ chỉ được phép chứa 1 phần tử có giá trị 0
    + Khi đó, ta xét tổng số lượng phần tử N trong cửa sổ sau mỗi lần trượt, cửa sổ có N lớn nhất chính là dãy cần tìm, và vị trí của phần tử 0 duy nhất trong cửa sổ đó chính là vị trí 0 ta cần thay thế thành 1.

2. Thuật toán triển khai
**Xét mảng A[N], ta khai báo:**
- 2 biến left và right đóng vai trò 2 cạnh cửa sổ trượt.
- 1 biến latestZero để lưu vị trí của số 0 gần nhất ở trước đang nằm trong cửa sổ và 1 biến bestZero để trả về. Sở dĩ cần 2 biến này là vì đây là các mốc cần thiết để "trượt" cửa sổ cũng như tính toán số lượng phần tử và trả về trong cửa sổ.
- 1 biến count để lưu số lượng phần tử trong cửa sổ hiện tại và 1 biến countMax để lưu kỉ lục.
**Các bước thực hiện:**
- Dùng biến right duyệt từng phần tử của A[N]:
    + A[right] = 1 --> cửa số vẫn hợp lệ, không cần làm gì thêm
    + A[right] = 0 --> ta kiểm tra. Nếu trong cửa sổ đã có 0 ở trước -> trượt left đi lên sau số 0 đó -> cập nhật latestZero.
    + Tính toán count. Nếu count > countMax -> countMax = count, bestZero = latestZero.

3. Test cases

Input: A = { 0, 0, 1, 0, 1, 1, 1, 0, 1, 1 }
Output: 7

Input: A = { 1, 1, 1, 0, 1, 1, 0, 1 }
Output: 3

Input: A = { 0, 1, 1, 0, 1, 1, 1, 1, 0 }
Output: 3

Input: A = { 1, 0, 1, 1, 0, 0, 1, 1, 1, 1 }
Output: 5

Input: A = { 1, 1, 0, 1, 1, 1, 0, 1, 1 }
Output: 6

Input: A = { 0, 1, 0, 1, 0, 1 }
Output: 1

Input: A = { 0, 0, 0, 0 }
Output: 0