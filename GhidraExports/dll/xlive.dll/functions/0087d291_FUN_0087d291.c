// FUN_0087d291 at 0087d291

void __thiscall FUN_0087d291(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  short sVar1;
  short *psVar2;
  undefined4 uVar3;
  
  psVar2 = &DAT_00402c3c;
  if (*param_4 == 2) {
    if (*(char *)(param_1 + 0x15c) != '\0') {
      psVar2 = (short *)FUN_00939ea7(*(undefined4 *)(DAT_00a7900c + 0x6dc),0xbe);
    }
    if (param_3 == 0x5802) {
      sVar1 = *psVar2;
      *(undefined1 *)(param_1 + 0x52e3) = sVar1 != 0;
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x30),sVar1 != 0);
      FUN_00557018(*(undefined4 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x52e3));
      uVar3 = *(undefined4 *)(param_1 + 0x30);
    }
    else {
      if (param_3 != 0x5803) {
        return;
      }
      sVar1 = *psVar2;
      *(undefined1 *)(param_1 + 0x52e4) = sVar1 != 0;
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x34),sVar1 != 0);
      FUN_00557018(*(undefined4 *)(param_1 + 0x34),*(undefined1 *)(param_1 + 0x52e4));
      uVar3 = *(undefined4 *)(param_1 + 0x34);
    }
    FUN_00883e75(uVar3,psVar2);
  }
  return;
}

