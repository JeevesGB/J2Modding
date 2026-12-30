// FUN_008e0ac0 at 008e0ac0

undefined4 __thiscall FUN_008e0ac0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_008db9c9();
  uVar4 = 0;
  piVar3 = (int *)(param_1 + 0x15248);
  while (((piVar1 = (int *)*piVar3, piVar1 == (int *)0x0 || (*piVar1 != param_2)) ||
         (piVar1[1] != param_3))) {
    uVar4 = uVar4 + 1;
    piVar3 = piVar3 + 1;
    if (3 < uVar4) {
LAB_008e0b13:
      FUN_008db9d3();
      if (uVar4 == 4) {
        uVar2 = 0x80070525;
      }
      else {
        uVar2 = 0;
      }
      return uVar2;
    }
  }
  piVar3 = (int *)(param_1 + 0x15248 + uVar4 * 4);
  *param_4 = *(undefined4 *)(*piVar3 + 8);
  param_4[1] = (uint)*(ushort *)(*piVar3 + 0xc);
  goto LAB_008e0b13;
}

