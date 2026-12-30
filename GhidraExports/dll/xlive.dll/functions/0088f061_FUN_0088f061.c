// FUN_0088f061 at 0088f061

void __fastcall FUN_0088f061(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  undefined1 local_10 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0088f01f();
  if (iVar1 < 0) goto LAB_0088f14f;
  local_14 = 0;
  iVar1 = FUN_0053bf9c(DAT_00a799b4[0x16]);
  if (iVar1 == 2) {
    iVar1 = FUN_0053bdeb(DAT_00a799b4[0x16],2,&local_1c);
    if (iVar1 < 0) goto LAB_0088f14f;
    uVar2 = FUN_009798c2(local_1c,local_18,&local_14,local_10);
    if (0 < (int)uVar2) {
      uVar2 = uVar2 & 0xffff | 0x80070000;
    }
  }
  else {
    local_14 = FUN_0053bfd3(DAT_00a799b4[0x16]);
    uVar2 = 0;
  }
  if ((int)uVar2 < 0) goto LAB_0088f14f;
  if ((local_14 & 4) == 0) {
    uVar3 = local_14 & 1;
    if ((uVar3 != 0) && ((local_14 & 0xf0000) == 0)) {
      uVar4 = 0;
      goto LAB_0088f134;
    }
    if (uVar3 != 0) {
      if ((local_14 & 0xf0000) == 0x10000) {
        uVar4 = 1;
      }
      else {
        if ((uVar3 == 0) || ((local_14 & 0xf0000) != 0x20000)) goto LAB_0088f13e;
        uVar4 = 2;
      }
      goto LAB_0088f134;
    }
  }
  else {
    uVar4 = 3;
LAB_0088f134:
    uVar2 = FUN_008af695(*(undefined4 *)(param_1 + 8),uVar4);
  }
LAB_0088f13e:
  if (-1 < (int)uVar2) {
    (**(code **)(*DAT_00a799b4 + 4))(0xb);
  }
LAB_0088f14f:
  FUN_0045228a();
  return;
}

