// FUN_00515d68 at 00515d68

void __fastcall FUN_00515d68(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = FUN_00466950(*(int *)(param_1 + 0x28),1,0,1,0,(int *)0x0);
  *(int *)(param_1 + 0x24) = iVar2;
  puVar3 = *(undefined4 **)(param_1 + 0x1c);
  if (iVar2 != 0) {
    uVar1 = puVar3[2];
    puVar3[2] = 0;
    *puVar3 = uVar1;
    puVar3 = (undefined4 *)FUN_004a99a3();
    *puVar3 = 1;
    FUN_0045c249();
  }
  return;
}

