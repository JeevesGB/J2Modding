// FUN_007f8356 at 007f8356

void __thiscall FUN_007f8356(int param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  char *_Format;
  int iVar3;
  undefined4 *puVar4;
  char local_10c [256];
  undefined4 local_c;
  int local_8;
  
  *(int *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0x20) = param_3 + -4;
  uVar2 = FUN_0046f664(&DAT_00c902c8);
  pcVar1 = DAT_00cc764a;
  uVar2 = (*DAT_00cc764a)(0,0,5000,uVar2);
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  uVar2 = FUN_0046f664(&DAT_00c902b0);
  uVar2 = (*pcVar1)(0,0,5000,uVar2);
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  local_8 = 0;
  puVar4 = (undefined4 *)(param_1 + 8);
  do {
    _Format = (char *)FUN_0046f664(&DAT_00c902a0,param_2,local_8);
    _sprintf(local_10c,_Format);
    uVar2 = (*DAT_00cc766a)(0,0,local_10c);
    local_8 = local_8 + 1;
    *puVar4 = uVar2;
    puVar4 = puVar4 + 1;
  } while (local_8 < 4);
  uVar2 = (*DAT_00cc75b6)(0xffffffff,0,0x8000004,0,param_3,param_2);
  *(undefined4 *)(param_1 + 4) = uVar2;
  iVar3 = (*DAT_00cc7492)();
  uVar2 = (*DAT_00cc75d6)(*(undefined4 *)(param_1 + 4),0xf001f,0,0,0);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  if (iVar3 != 0xb7) {
    FUN_007f8345(8);
    local_c = 0;
    local_8 = 0;
    FUN_007f81f5(0,&local_c,8);
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = **(int **)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x20) = (*(int *)(param_1 + 0x1c) - iVar3) + -4;
  return;
}

