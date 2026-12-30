// FUN_00678fc0 at 00678fc0

void __fastcall FUN_00678fc0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = param_2[2];
  uVar4 = *(undefined4 *)(param_1 + 0x7c);
  if (param_2[1] == *param_2 + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = (undefined4 *)param_2[1];
  param_2[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = uVar4;
  }
  if (*(int *)(param_1 + 0x30) == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x7c);
  }
  iVar1 = param_2[2];
  if (param_2[1] == *param_2 + iVar1 * 4) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_005ceab0(uVar3);
  }
  puVar2 = (undefined4 *)param_2[1];
  param_2[1] = (int)(puVar2 + 1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = uVar4;
  }
  return;
}

