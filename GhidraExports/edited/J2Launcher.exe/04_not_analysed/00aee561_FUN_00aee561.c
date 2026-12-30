// FUN_00aee561 at 00aee561

void __thiscall FUN_00aee561(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  char *_Format;
  int iVar2;
  undefined4 *puVar3;
  char local_10c [256];
  undefined4 local_c;
  int local_8;
  
  *(int *)(param_1 + 0x1c) = param_3;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(int *)(param_1 + 0x20) = param_3 + -4;
  uVar1 = FUN_00aee3b7(&DAT_0041a550);
  uVar1 = (*(code *)&LAB_0061676c_2)(0,0,5000,uVar1);
  *(undefined4 *)(param_1 + 0x24) = uVar1;
  uVar1 = FUN_00aee3b7(&DAT_0041a538);
  uVar1 = (*(code *)&LAB_0061676c_2)(0,0,5000,uVar1);
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  local_8 = 0;
  puVar3 = (undefined4 *)(param_1 + 8);
  do {
    _Format = (char *)FUN_00aee3b7(&DAT_0041a528,param_2,local_8);
    _sprintf(local_10c,_Format);
    uVar1 = FUN_00748d1a(0,0,local_10c);
    local_8 = local_8 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  } while (local_8 < 4);
  uVar1 = FUN_0048376b(0xffffffff,0,0x8000004,0,param_3,param_2);
  *(undefined4 *)(param_1 + 4) = uVar1;
  iVar2 = thunk_FUN_006d4cd5();
  uVar1 = FUN_0049f77b(*(undefined4 *)(param_1 + 4),0xf001f,0,0,0);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  if (iVar2 != 0xb7) {
    FUN_00aee550(8);
    local_c = 0;
    local_8 = 0;
    FUN_00aee438(0,&local_c,8);
  }
  if (*(int **)(param_1 + 0x18) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = **(int **)(param_1 + 0x18);
  }
  *(int *)(param_1 + 0x20) = (*(int *)(param_1 + 0x1c) - iVar2) + -4;
  return;
}

