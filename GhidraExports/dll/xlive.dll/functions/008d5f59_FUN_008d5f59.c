// FUN_008d5f59 at 008d5f59

undefined4 __thiscall FUN_008d5f59(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  
  piVar1 = (int *)(param_2 * 0x168 + 0x270 + param_1);
  if (*piVar1 == 0 && piVar1[1] == 0) {
    uVar2 = 0x80070057;
  }
  else {
    iVar3 = 2;
    bVar6 = true;
    piVar4 = piVar1 + 5;
    piVar5 = param_3;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *piVar4 == *piVar5;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (bVar6);
    if (!bVar6) {
      piVar1[5] = *param_3;
      piVar1[6] = param_3[1];
      FUN_008e0a71(*piVar1,piVar1[1]);
    }
    uVar2 = 0;
  }
  return uVar2;
}

