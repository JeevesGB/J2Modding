// FUN_0097f933 at 0097f933

undefined4 FUN_0097f933(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_005388b3(1);
  if (iVar1 < 0) {
    uVar2 = 0x80070015;
  }
  else if ((param_1 == 0) || (400 < param_1)) {
    uVar2 = 0x80070057;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

