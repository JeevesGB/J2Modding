// FUN_00902a5d at 00902a5d

undefined4 __thiscall FUN_00902a5d(int param_1,int param_2,byte param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  FUN_008f0cd4(param_1);
  if (param_2 == 0) {
    *(ushort *)(param_1 + 0x328) = *(ushort *)(param_1 + 0x328) & 0xfffd;
    FUN_008f15a5();
  }
  else {
    FUN_00902816();
    *(undefined4 *)(param_1 + 0x3d8) = 0;
    if ((param_3 & 1) != 0) {
      puVar1 = (ushort *)(param_1 + 0x328);
      *puVar1 = *puVar1 | 1;
      if ((param_3 & 2) != 0) {
        *puVar1 = *puVar1 | 2;
      }
    }
    if ((*(byte *)(param_1 + 0x328) & 1) == 0) {
      *(undefined4 *)(param_1 + 0x374) = *(undefined4 *)(param_2 + 0x198);
      *(undefined2 *)(param_1 + 0x378) = *(undefined2 *)(param_2 + 0x19c);
      *(ushort *)(param_1 + 0x37a) =
           CONCAT11((char)*(undefined2 *)(param_2 + 0x19e),
                    (char)((ushort)*(undefined2 *)(param_2 + 0x19e) >> 8));
    }
    uVar2 = FUN_008eea41(0xffffffff);
    *(undefined4 *)(param_1 + 0x3d4) = uVar2;
    FUN_00902977(1,0);
    FUN_008f15a5();
  }
  return 0;
}

