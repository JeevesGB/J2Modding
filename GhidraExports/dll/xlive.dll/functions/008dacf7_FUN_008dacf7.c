// FUN_008dacf7 at 008dacf7

undefined4 FUN_008dacf7(int param_1,int param_2,int param_3,ushort *param_4)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(ushort *)(param_1 + 8) != 0) {
    do {
      if ((param_2 == *(int *)((uint)uVar1 * 0x30 + 0x38 + param_1)) &&
         (param_3 == *(int *)((uint)uVar1 * 0x30 + 0x3c + param_1))) {
        *param_4 = uVar1;
        return 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 8));
  }
  *param_4 = 0;
  return 0;
}

