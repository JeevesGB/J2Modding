// FUN_00926e1d at 00926e1d

undefined4 FUN_00926e1d(int param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  float10 fVar2;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    uVar1 = 0x80070057;
  }
  else if (*(char *)(param_1 + 4) == '\0') {
    uVar1 = 0x8000ffff;
  }
  else {
    uVar1 = FUN_00926b1b(param_3,*(undefined4 *)(param_1 + 0x14),param_4,param_4 + 4,param_4 + 8,
                         param_4 + 0xc);
    fVar2 = (float10)FUN_00926aad(param_3,*(undefined4 *)(param_1 + 0x14));
    *(float *)(param_4 + 0x10) = (float)fVar2;
  }
  return uVar1;
}

