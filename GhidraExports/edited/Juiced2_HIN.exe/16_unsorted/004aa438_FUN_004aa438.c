// FUN_004aa438 at 004aa438

void FUN_004aa438(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this;
  int *local_8;
  
  piVar2 = FUN_00571db0();
  puVar3 = (undefined4 *)FUN_00401063(0x400,0x10,0,0,piVar2);
  if (puVar3 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_004f3744(this,puVar3);
  }
  local_8 = piVar2;
  FUN_004f3eff(piVar2,param_2,1,0);
  piVar2[0xb] = piVar2[0xb] | 1;
  FUN_0042a6cb(&local_8);
  iVar1 = *(int *)(*(int *)(param_1 + 0x68) + -4 +
                  (*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2) * 4);
  *(undefined4 *)(iVar1 + 0x14) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  *(undefined4 *)(iVar1 + 0x20) = param_6;
  return;
}

