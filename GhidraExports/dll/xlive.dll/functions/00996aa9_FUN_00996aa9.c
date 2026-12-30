// FUN_00996aa9 at 00996aa9

undefined4 __thiscall FUN_00996aa9(int param_1,undefined4 param_2,void *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  size_t local_20;
  undefined4 local_1c [6];
  
  local_20 = 0;
  puVar2 = local_1c;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  iVar1 = FUN_0099685a(param_2,&local_20);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    memcpy(param_3,&local_20,local_20);
  }
  return *(undefined4 *)(param_1 + 4);
}

