// FUN_00592b70 at 00592b70

void FUN_00592b70(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EDI;
  
  puVar1 = (undefined4 *)FUN_00571ed0();
  iVar2 = FUN_0056e300(0x140,0x10,0,0,puVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_005933c0();
    *unaff_EDI = uVar3;
    return;
  }
  *unaff_EDI = 0;
  return;
}

