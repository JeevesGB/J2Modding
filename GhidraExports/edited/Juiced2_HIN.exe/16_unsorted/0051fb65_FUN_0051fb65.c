// FUN_0051fb65 at 0051fb65

void FUN_0051fb65(void)

{
  int iVar1;
  int iVar2;
  void *this;
  undefined4 extraout_ECX;
  int unaff_EDI;
  undefined1 auStack_40 [4];
  uint local_3c [4];
  char local_2c [32];
  uint local_c;
  
  local_c = DAT_00765ed0 ^ (uint)auStack_40;
  if ((*(int *)(DAT_007a08e8 + 0x434) != 0) && (*(int *)(unaff_EDI + 0x3c) != 0)) {
    iVar1 = FUN_004154ab(*(int *)(DAT_007a08e8 + 0x3a4),0);
    iVar1 = FUN_004c3d88(*(int *)(*(int *)(*(int *)(iVar1 + 0x274) + 0x10) + 8));
    FUN_0040c3c2(local_3c);
    iVar2 = FUN_004c483e(iVar1);
    if (iVar2 == 0) {
      FUN_00564ad0(*(int *)(unaff_EDI + 0x3c));
    }
    else {
      FUN_00516b31(-1);
      FUN_0040c480(local_3c);
      iVar2 = FUN_004c483e(iVar1);
      FUN_00407ccd(this,iVar2);
      FUN_0040c4c2(local_3c);
      FUN_0040c4c2(local_3c);
      FUN_004c48a8(iVar1);
      FUN_00570730(extraout_ECX,local_2c," (%d)");
      FUN_0040c4c2(local_3c);
      FUN_005649e0();
    }
    if (local_3c[0] != 0) {
      FUN_0056e3b0(local_3c[0]);
    }
  }
  __security_check_cookie(local_c ^ (uint)auStack_40);
  return;
}

