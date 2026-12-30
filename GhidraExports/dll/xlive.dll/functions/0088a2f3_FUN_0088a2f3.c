// FUN_0088a2f3 at 0088a2f3

void __thiscall FUN_0088a2f3(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 local_44 [60];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_0087f990(param_2,param_3);
  if (iVar2 < 0) goto LAB_0088a428;
  FUN_0087ff0c(param_1,FUN_0088a23f,FUN_0088a253);
  iVar2 = FUN_0088a26a();
  if ((iVar2 < 0) ||
     (iVar2 = FUN_0093e5b3(*(undefined4 *)(param_1 + 0x24),param_1 + 0x28), piVar1 = DAT_00a7900c,
     iVar2 < 0)) goto LAB_0088a428;
  uVar3 = FUN_0053c0c9((char)DAT_00a7900c[0x1ae]);
  if ((uVar3 & 0x10000) != 0) {
    iVar2 = FUN_00557018(*(undefined4 *)(param_1 + 0x10b4),0);
    if (iVar2 < 0) goto LAB_0088a428;
    iVar2 = FUN_00557018(*(undefined4 *)(param_1 + 0x10c0),0);
  }
  if (iVar2 < 0) goto LAB_0088a428;
  if ((DAT_00a7900c[0x1b8] == 0) &&
     ((DAT_00a7900c[0x1b9] == 0 ||
      (*(uint *)(piVar1[0x1b3] + 0xb908) <= *(uint *)(piVar1[0x1b3] + 0xb90c))))) {
    iVar2 = FUN_00557018(*(undefined4 *)(param_1 + 0x10b8),0);
    if (iVar2 < 0) goto LAB_0088a428;
LAB_0088a40c:
    iVar2 = FUN_00557018(*(undefined4 *)(param_1 + 0x10bc),0);
  }
  else {
    iVar4 = FUN_00980e98((char)piVar1[0x1ae],local_44);
    if ((iVar4 != 0) || (DAT_00a7900c[0x1ba] == 0)) goto LAB_0088a40c;
  }
  if (-1 < iVar2) {
    (**(code **)(*piVar1 + 4))(1);
  }
LAB_0088a428:
  FUN_0045228a();
  return;
}

