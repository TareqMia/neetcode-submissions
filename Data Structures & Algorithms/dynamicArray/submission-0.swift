class DynamicArray {

    private var array: [Int]
    private var size: Int

    init(_ capacity: Int) {
        array = Array(repeating: 0, count: capacity)
        size = 0
    }

    func get(_ i: Int) -> Int {
        return array[i]
    }

    func set(_ i: Int, _ n: Int) {
        array[i] = n
    }

    func pushback(_ n: Int) {
        if size == array.count  {
            resize()
        }

        array[size] = n
        size += 1

    }

    func popback() -> Int {
        let n = array[size - 1]
        size -= 1

        return n
    }

    private func resize() {
        let newSize = max(1, 2 * array.count)
        var newArray = Array(repeating: 0, count: newSize)

        for (index, num) in array.enumerated() {
            newArray[index] = num
        }

        array = newArray
    }

    func getSize() -> Int {
        return size
    }

    func getCapacity() -> Int {
        return array.count
    }

    func printArray() {
        print("\(array)")
    }
}