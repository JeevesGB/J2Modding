// FUN_00988386 at 00988386

undefined4 FUN_00988386(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_1;
  if ((piVar1 == (int *)0x0) || (*piVar1 == 0)) {
    uVar2 = 0x80070057;
  }
  else if (((*(uint *)(*piVar1 + 0x58) ^ param_1[1]) & 0xfffff06f) == 0) {
    uVar2 = FUN_009925be(param_1);
  }
  else {
    uVar2 = 0x80155204;
  }
  return uVar2;
}

