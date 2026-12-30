// FUN_008c4ed9 at 008c4ed9

undefined4 FUN_008c4ed9(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_8;
  
  if (param_1 == 0) {
    uVar1 = 0x80070057;
  }
  else {
    local_8 = 0;
    iVar2 = FUN_0093e5b3(param_1,&local_8);
    if (iVar2 < 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(local_8 + 0x20);
    }
  }
  return uVar1;
}

