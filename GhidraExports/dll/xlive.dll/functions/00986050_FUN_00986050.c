// FUN_00986050 at 00986050

void FUN_00986050(int param_1)

{
  FUN_004d3bb7(param_1);
  if (param_1 != 0) {
    *(ushort *)(param_1 + 8) =
         CONCAT11((char)*(undefined2 *)(param_1 + 8),
                  (char)((ushort)*(undefined2 *)(param_1 + 8) >> 8));
  }
  return;
}

