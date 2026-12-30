// FUN_00832a48 at 00832a48

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

uint FUN_00832a48(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_8;
  
  local_8 = 0;
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    piVar1 = param_2;
    if ((param_2 == (int *)0x0) && (piVar1 = (int *)FUN_00763da7(param_1), piVar1 == (int *)0x0)) {
      return 0;
    }
    iVar3 = *piVar1;
    if (iVar3 == 6) {
      local_8 = 0x31;
    }
    else if (iVar3 == 0x1c) {
      local_8 = 0x44;
    }
    else if (iVar3 == 0x74) {
      local_8 = 0x12;
    }
    else if (iVar3 == 0x198) {
      local_8 = 0x58;
    }
    uVar2 = FUN_0076c1d1(**(undefined4 **)(param_1 + 4));
    iVar3 = FUN_00762f00(uVar2);
    if (iVar3 == 6) {
      local_8 = local_8 | 0x100;
    }
    else if (iVar3 == 0x74) {
      local_8 = local_8 | 0x200;
    }
    else if (iVar3 == 0x198) {
      local_8 = local_8 | 0x400;
    }
    iVar3 = FUN_00762e4a(piVar1);
    if (iVar3 < 0x81) {
      local_8 = local_8 | 0x1000;
    }
    if (param_2 == (int *)0x0) {
      FUN_00762fb8(piVar1);
    }
  }
  return local_8;
}

