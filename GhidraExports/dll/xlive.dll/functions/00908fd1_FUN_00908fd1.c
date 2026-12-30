// FUN_00908fd1 at 00908fd1

void FUN_00908fd1(uint *param_1,uint *param_2,int param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    uVar2 = *param_2;
    param_2 = param_2 + 1;
    lVar1 = (ulonglong)uVar2 * (ulonglong)uVar2 + (ulonglong)uVar3 + (ulonglong)*param_1;
    uVar3 = param_1[1];
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
    *param_1 = (uint)lVar1;
    param_1[1] = uVar2 + uVar3;
    uVar3 = (uint)CARRY4(uVar2,uVar3);
    param_1 = param_1 + 2;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  return;
}

