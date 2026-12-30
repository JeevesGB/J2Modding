// FUN_00611680 at 00611680

void __fastcall FUN_00611680(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_2 + 0xb0);
  if ((((iVar1 == 0x31545844) || (iVar1 == 0x32545844)) || (iVar1 == 0x33545844)) ||
     (((iVar1 == 0x34545844 || (iVar1 == 0x35545844)) || (iVar1 == 0x32495441)))) {
    uVar2 = *(uint *)(param_2 + 0xa4);
    if (*(uint *)(param_2 + 0xa0) < *(uint *)(param_2 + 0xa4)) {
      uVar2 = *(uint *)(param_2 + 0xa0);
    }
    uVar3 = 1;
    for (; 4 < uVar2; uVar2 = uVar2 >> 1) {
      uVar3 = uVar3 + 1;
    }
    if (uVar3 < *(uint *)(param_2 + 0xa8)) {
      *(uint *)(param_2 + 0xa8) = uVar3;
    }
  }
  return;
}

