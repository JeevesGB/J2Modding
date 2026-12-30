// FUN_008c1667 at 008c1667

int FUN_008c1667(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  uint *puVar3;
  
  if (param_1[2] == 0) {
    *param_2 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = -0x7fffbffb;
    if ((param_1[1] == 3) && (*param_1 <= *(uint *)(DAT_00a7b3a0 + 0x554))) {
      FUN_008bd2ac(*param_1);
      param_1 = param_1 + 5;
      puVar3 = param_1;
      uVar2 = FUN_008c03e0(param_1);
      iVar1 = FUN_005594ab(10,0,0xfe,uVar2,puVar3);
      if ((-1 < iVar1) && (*param_1 != 0)) {
        *param_2 = 1;
      }
    }
  }
  return iVar1;
}

