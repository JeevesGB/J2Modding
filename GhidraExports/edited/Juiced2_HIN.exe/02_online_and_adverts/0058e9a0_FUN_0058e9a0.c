// FUN_0058e9a0 at 0058e9a0

undefined4 __thiscall FUN_0058e9a0(void *this,undefined4 *param_1)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = *(int *)(*(int *)(in_EAX + 0x16c) + 0x80);
  if (((iVar2 == 0) && (iVar2 = *(int *)(*(int *)(in_EAX + 0x16c) + 0xf4), iVar2 == 0)) ||
     (*(int *)((int)this + 4) == 0 && *(int *)((int)this + 8) == 0)) {
    return 0;
  }
  uVar1 = (uint)DAT_007adbe4;
  DAT_007adbe4 = DAT_007adbe4 + 1;
  puVar3 = (undefined4 *)((uint)*(ushort *)(DAT_007adbe0 + uVar1 * 2) * 0x30 + DAT_007adbd8);
  if (*(int *)((int)this + 0x44) == -1) {
    puVar3[2] = *(undefined4 *)((int)this + 4);
    puVar3[3] = *(undefined4 *)((int)this + 8);
    puVar3[4] = param_1;
    param_1 = puVar3;
    iVar2 = Ordinal_5326(iVar2,1,puVar3 + 2,puVar3 + 4,puVar3 + 5);
  }
  else {
    *puVar3 = *(undefined4 *)(*(int *)((int)this + 0x44) * 0x50 + DAT_007adba4);
    puVar3[4] = param_1;
    param_1 = puVar3;
    iVar2 = Ordinal_5327(iVar2,1,puVar3,puVar3 + 4,puVar3 + 5);
  }
  if (iVar2 != 0x3e5) {
    FUN_005932a0();
    if (iVar2 != 0) {
      FUN_004320d2();
    }
    return 1;
  }
  FUN_005932e0(&param_1);
  return 1;
}

