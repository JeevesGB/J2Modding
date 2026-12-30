// FUN_0053c3e2 at 0053c3e2

undefined4 FUN_0053c3e2(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (((*param_1 & 0x20000000) == 0) ||
     ((uVar1 = param_1[0xc] >> 0x14 & 0xf, uVar1 != 6 && (uVar1 != 9)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}

