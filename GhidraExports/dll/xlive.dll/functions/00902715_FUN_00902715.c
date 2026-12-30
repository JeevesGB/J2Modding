// FUN_00902715 at 00902715

undefined4 __thiscall FUN_00902715(int param_1,undefined4 *param_2)

{
  short sVar1;
  int iVar2;
  
  memset(param_2,0,0x3a);
  FUN_008f0cd4(param_1);
  *param_2 = *(undefined4 *)(param_1 + 0x3d8);
  param_2[1] = *(undefined4 *)(param_1 + 0xb4);
  param_2[2] = *(undefined4 *)(param_1 + 0xb8);
  param_2[3] = *(undefined4 *)(param_1 + 0x32c);
  param_2[4] = *(undefined4 *)(param_1 + 0x330);
  param_2[5] = *(undefined4 *)(param_1 + 0x334);
  param_2[6] = *(undefined4 *)(param_1 + 0x338);
  param_2[7] = *(undefined4 *)(param_1 + 0x33c);
  param_2[8] = *(undefined4 *)(param_1 + 0x340);
  param_2[9] = *(undefined4 *)(param_1 + 0x344);
  param_2[10] = *(undefined4 *)(param_1 + 0x348);
  if (*(char *)(param_1 + 0x324) == '\x02') {
    iVar2 = FUN_008fd730();
    if (iVar2 != 0) {
      param_2[0xd] = 1;
      sVar1 = *(short *)(param_1 + 0x37a);
      if (sVar1 == 0) {
        *(undefined2 *)(param_2 + 0xe) = 0xc02;
      }
      else {
        *(ushort *)(param_2 + 0xe) = CONCAT11((char)sVar1,(char)((ushort)sVar1 >> 8));
      }
    }
  }
  FUN_008f15a5();
  return 0;
}

