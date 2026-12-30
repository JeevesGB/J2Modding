// FUN_008c2e17 at 008c2e17

int __thiscall FUN_008c2e17(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)(param_1 + 0x204) = *param_2;
  FUN_008c1fb6();
  uVar1 = FUN_008c0a3d(&param_2);
  *(undefined4 *)(param_1 + 0x200) = uVar1;
  iVar2 = FUN_008c210a();
  if (-1 < iVar2) {
    iVar2 = FUN_008c1fce();
    if (-1 < iVar2) {
      iVar2 = FUN_00950e3d(*(undefined4 *)(param_1 + 0x30),0x71);
      if (-1 < iVar2) {
        iVar2 = FUN_00950e3d(*(undefined4 *)(param_1 + 0x34),0x10);
        if (-1 < iVar2) {
          iVar2 = FUN_008c267f();
          if (-1 < iVar2) {
            iVar3 = FUN_008c3a5b();
            if (iVar3 != 0) {
              uVar1 = FUN_00939ea7(DAT_00a7b3a0[0x156],0x55);
              iVar2 = FUN_00883e75(*(undefined4 *)(param_1 + 0x40),uVar1);
            }
            if (-1 < iVar2) {
              (**(code **)(*DAT_00a7b3a0 + 4))(4);
            }
          }
        }
      }
    }
  }
  return iVar2;
}

