// FUN_0085d2d3 at 0085d2d3

undefined4 __thiscall FUN_0085d2d3(int param_1,int param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_3 == 0) {
    iVar3 = *(int *)(param_1 + 4);
  }
  else if (param_3 == 1) {
    iVar3 = *(int *)(param_1 + 8);
  }
  else {
    if (param_3 != 2) goto LAB_0085d2fb;
    iVar3 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
  }
  uVar2 = iVar3 + param_2;
LAB_0085d2fb:
  uVar1 = *(uint *)(param_1 + 4);
  if ((uVar1 <= uVar2) && (uVar2 <= *(int *)(param_1 + 0xc) + uVar1)) {
    *(uint *)(param_1 + 8) = uVar2;
    if (param_4 != (int *)0x0) {
      *param_4 = uVar2 - uVar1;
      *(uint *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) - (uVar2 - uVar1);
    }
    return 0;
  }
  return 0x80070057;
}

