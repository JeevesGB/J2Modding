// FUN_009028eb at 009028eb

undefined4 __thiscall FUN_009028eb(int param_1,int param_2,short param_3)

{
  undefined4 uVar1;
  
  FUN_008f0cd4(param_1);
  if (((param_3 == 0) ||
      (param_3 ==
       CONCAT11((char)*(undefined2 *)(param_1 + 0x32a),
                (char)((ushort)*(undefined2 *)(param_1 + 0x32a) >> 8)))) &&
     (*(char *)(param_1 + 0x324) == '\x02')) {
    *(undefined4 *)(param_2 + 0x198) = *(undefined4 *)(param_1 + 0x390);
    *(undefined2 *)(param_2 + 0x19c) = *(undefined2 *)(param_1 + 0x394);
    *(short *)(param_2 + 0x19e) = param_3;
    *(undefined4 *)(param_1 + 0x374) = *(undefined4 *)(param_1 + 0x390);
    *(undefined2 *)(param_1 + 0x378) = *(undefined2 *)(param_1 + 0x394);
    *(ushort *)(param_1 + 0x37a) = CONCAT11((char)param_3,(char)((ushort)param_3 >> 8));
    *(ushort *)(param_1 + 0x328) = *(ushort *)(param_1 + 0x328) | 0x100;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  FUN_008f15a5();
  return uVar1;
}

