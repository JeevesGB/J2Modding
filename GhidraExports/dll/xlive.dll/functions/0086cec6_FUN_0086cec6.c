// FUN_0086cec6 at 0086cec6

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

int FUN_0086cec6(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 local_1e80 [2560];
  undefined1 local_1480 [2560];
  undefined1 local_a80 [1328];
  undefined1 local_550 [1292];
  int local_44;
  
  local_44 = 0x86cee8;
  if (param_2 == 0) {
    uVar2 = 16000;
  }
  else if (param_2 == 1) {
    uVar2 = 24000;
  }
  else {
    if (param_2 != 2) {
      return 3;
    }
    uVar2 = 32000;
  }
  iVar3 = FUN_0086edce(param_1 + 0x280,1,uVar2,param_3,local_a80);
  if (iVar3 == 0) {
    local_44 = FUN_0086d34f(local_1e80,local_1480,local_a80,param_1,0x140,local_550);
    uVar4 = 0;
    do {
      uVar1 = FUN_0055efa6();
      *(undefined2 *)(param_4 + uVar4 * 2) = uVar1;
      uVar4 = uVar4 + 1;
      iVar3 = local_44;
    } while (uVar4 < 0x140);
  }
  return iVar3;
}

