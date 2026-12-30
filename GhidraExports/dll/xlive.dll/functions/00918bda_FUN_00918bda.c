// FUN_00918bda at 00918bda

void __fastcall FUN_00918bda(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[0xc];
  param_1[3] = 0;
  param_1[2] = param_1[6];
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    iVar2 = *piVar1;
    if (param_1[2] < *(int *)(iVar2 + 0x3c)) {
      param_1[2] = *(int *)(iVar2 + 0x3c);
      param_1[3] = *(int *)(iVar2 + 0x50);
      param_1[4] = iVar2;
    }
    *param_1 = *(int *)(iVar2 + 0x38) + *(int *)(iVar2 + 0x30);
  }
  return;
}

