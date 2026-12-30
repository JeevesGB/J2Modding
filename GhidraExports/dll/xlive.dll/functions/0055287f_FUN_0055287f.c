// FUN_0055287f at 0055287f

void FUN_0055287f(int *param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_00551734(0xfe,param_1 + 2,0x1f8,*param_1,0x93d6,0,1);
  if (-1 < iVar1) {
    uVar2 = 0;
    do {
      *(undefined2 *)(uVar2 + 0x1cb + *param_1) = 0;
      *(undefined2 *)(uVar2 + 0xacb + *param_1) = 0;
      uVar2 = uVar2 + 0x100;
    } while (uVar2 < 0x900);
    *(undefined2 *)(*param_1 + 0x134b) = 0;
    *(undefined2 *)(*param_1 + 0x13cb) = 0;
  }
  return;
}

