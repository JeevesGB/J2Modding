// FUN_008e5f91 at 008e5f91

undefined4 FUN_008e5f91(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) {
LAB_008e5fcd:
    uVar3 = 0;
  }
  else {
    uVar1 = param_1[1];
    uVar2 = param_2[1];
    if (uVar1 <= uVar2) {
      if ((uVar1 < uVar2) || (*param_1 < *param_2)) {
        return 0xffffffff;
      }
      if ((uVar1 < uVar2) || ((uVar1 == uVar2 && (*param_1 <= *param_2)))) goto LAB_008e5fcd;
    }
    uVar3 = 1;
  }
  return uVar3;
}

