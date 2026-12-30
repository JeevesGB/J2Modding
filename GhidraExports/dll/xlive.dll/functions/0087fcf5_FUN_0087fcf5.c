// FUN_0087fcf5 at 0087fcf5

void __thiscall FUN_0087fcf5(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_44;
  undefined4 local_40;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_0087f990(param_2,param_3);
  if ((-1 < iVar1) && (iVar1 = FUN_0087fc27(), -1 < iVar1)) {
    iVar1 = FUN_0093e5b3(*(undefined4 *)(param_1 + 0x24),param_1 + 0x28);
    iVar2 = FUN_00980e98((char)DAT_00a7900c[0x1ae],&local_44);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x112c) = local_44;
      *(undefined4 *)(param_1 + 0x1128) = 1;
      *(undefined4 *)(param_1 + 0x1130) = local_40;
    }
    FUN_0087ff0c(param_1,FUN_0087fbfc,FUN_0087fc10);
    FUN_0087ff0c(param_1,FUN_0087fbfc,FUN_0087fc10);
    if (-1 < iVar1) {
      uVar3 = FUN_0053c0c9((char)DAT_00a7900c[0x1ae]);
      if ((uVar3 & 0x10000) != 0) {
        iVar1 = FUN_00557018(*(undefined4 *)(param_1 + 0x30),0);
      }
      if (-1 < iVar1) {
        iVar2 = FUN_0089d72b(*(undefined4 *)(param_1 + 0x24));
        if (iVar2 == 0) {
          iVar1 = FUN_0093accb(*(undefined4 *)(param_1 + 0x30),0xff);
        }
        if (-1 < iVar1) {
          (**(code **)(*DAT_00a7900c + 4))(2);
        }
      }
    }
  }
  FUN_0045228a(iVar1);
  return;
}

