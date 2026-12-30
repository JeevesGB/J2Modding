// FUN_008a7f38 at 008a7f38

void __thiscall FUN_008a7f38(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_24 [8];
  
  FUN_008a7ea7();
  puVar3 = (undefined4 *)(param_1 + 4);
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  puVar3 = local_24;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  iVar2 = FUN_0053bdeb(*(undefined4 *)(DAT_00a7b31c + 0x830),1,local_24);
  *(int *)(param_1 + 0x20) = iVar2;
  if (-1 < iVar2) {
    uVar1 = FUN_00540bcf(local_24,0x23,~-(uint)(param_2 != 0) & (uint)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x20) = uVar1;
  }
  if (-1 < *(int *)(param_1 + 0x20)) {
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  return;
}

