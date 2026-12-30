// FUN_0089f035 at 0089f035

void __fastcall FUN_0089f035(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_24 [8];
  
  iVar1 = *(int *)(DAT_00a79abc + 0x58);
  puVar4 = local_24;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  iVar1 = FUN_0053bdeb(iVar1,1,local_24 + iVar1 * 2);
  if (iVar1 < 0) {
    if (iVar1 == -0x7ff8fadb) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = FUN_00540bcf(local_24,0x28,param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x28) = 1;
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  else {
    uVar2 = FUN_00939ea7(*(undefined4 *)(DAT_00a79abc + 0x5a0),0x15);
    FUN_00883e75(*(undefined4 *)(param_1 + 8),uVar2);
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}

