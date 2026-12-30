// FUN_005e2bcd at 005e2bcd

undefined4 FUN_005e2bcd(undefined4 param_1)

{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int *unaff_EBX;
  int unaff_EDI;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c [5];
  undefined1 local_8 [4];
  
  puVar1 = PTR_DAT_00a121d0;
  piVar2 = (int *)FUN_006170a0(local_8,PTR_DAT_00a121d0,7,0);
  if ((undefined *)*piVar2 == puVar1) {
    return 0xdf3ffaf5;
  }
  local_34 = param_1;
  local_30 = DAT_00ae9f98;
  local_2c = DAT_00ae9f9c;
  local_28 = *(undefined2 *)(unaff_EDI + 0xc);
  local_24 = *(undefined4 *)(unaff_EDI + 0x10);
  local_20 = *(undefined4 *)(unaff_EDI + 0x14);
  iVar3 = FUN_004e111c(*(undefined4 *)((undefined *)*piVar2 + 8),&PTR_DAT_005e2230,&local_34,0x18,
                       local_1c,0x14);
  if (iVar3 == -0x3f10f6c5) {
    iVar3 = local_1c[0];
  }
  *unaff_EBX = iVar3;
  return 0xc0ef093b;
}

