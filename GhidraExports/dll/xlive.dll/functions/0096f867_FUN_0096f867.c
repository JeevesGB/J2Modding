// FUN_0096f867 at 0096f867

undefined4 __thiscall FUN_0096f867(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_1 + 0x5cc);
  iVar1 = FUN_0096e5e2();
  if ((((iVar1 != 0) && (param_2 < 0x100)) && (param_2 != 0)) &&
     ((iVar1 = FUN_0096f6a2(param_1 + 0x834,param_2), iVar1 != -1 &&
      (iVar1 = *(int *)(iVar1 * 0x14 + 0x844 + param_1), iVar1 != 0)))) {
    iVar3 = 0;
    pbVar2 = (byte *)(iVar1 + 0x218);
    do {
      if (*pbVar2 == param_2) {
        uVar4 = *(undefined4 *)(iVar3 * 5 + 0x219 + iVar1);
        break;
      }
      iVar3 = iVar3 + 1;
      pbVar2 = pbVar2 + 5;
    } while (iVar3 < 4);
    if (3 < iVar3) {
      uVar4 = *(undefined4 *)(iVar1 + 0x214);
    }
  }
  return uVar4;
}

