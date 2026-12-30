// FUN_008f7afc at 008f7afc

undefined4 __thiscall
FUN_008f7afc(undefined4 param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int local_8;
  
  if (param_4 != (undefined4 *)0x0) {
    puVar5 = param_4;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
    param_5[1] = 0;
  }
  if (param_3 == 0x100007f) {
    if (param_4 != (undefined4 *)0x0) {
      FUN_008f7266(param_4);
    }
    return 0;
  }
  FUN_008f0cd4(param_1);
  pbVar1 = (byte *)FUN_008f6c69(param_3,&local_8);
  if (((pbVar1 == (byte *)0x0) || (pbVar1[2] == 1)) ||
     ((param_2 != local_8 && ((local_8 != 2 || (iVar2 = FUN_008f7031(pbVar1), iVar2 == 0)))))) {
    FUN_008f15a5();
    return 0x2726;
  }
  if ((*pbVar1 & 0x24) == 0) {
    if (param_4 != (undefined4 *)0x0) {
      pbVar4 = pbVar1 + 0xcc;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_4 = *(undefined4 *)pbVar4;
        pbVar4 = pbVar4 + 4;
        param_4 = param_4 + 1;
      }
    }
    if (param_5 != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)(pbVar1 + 200);
      if (puVar5 == (undefined4 *)0x0) {
        uVar3 = 0x2afc;
        goto LAB_008f7b86;
      }
      *param_5 = *puVar5;
      param_5[1] = puVar5[1];
    }
    FUN_008f15a5();
    uVar3 = 0;
  }
  else {
    uVar3 = 0x2726;
LAB_008f7b86:
    FUN_008f15a5();
  }
  return uVar3;
}

