// FUN_0058a740 at 0058a740

void FUN_0058a740(void)

{
  int iVar1;
  uint uVar2;
  uint unaff_ESI;
  undefined4 local_80;
  undefined1 local_7c [2];
  u_short local_7a;
  undefined1 local_6c [60];
  undefined4 local_30;
  undefined4 local_28;
  u_short local_24;
  
  iVar1 = *(int *)(unaff_ESI + 0xe4);
  local_80 = 0x10;
  uVar2 = Ordinal_20(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc),
                     *(undefined4 *)(iVar1 + 0x10),0,local_7c,&local_80);
  if (uVar2 != 0xffffffff) {
    local_28 = 0;
    local_30 = 0;
    local_24 = 0;
    local_24 = ntohs(local_7a);
    local_30 = 0;
    local_28 = 1;
    FUN_0057e610(unaff_ESI,(byte *)(*(int *)(*(int *)(unaff_ESI + 0xe4) + 0xc) + 4),uVar2,local_6c);
  }
  return;
}

