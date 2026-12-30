// FUN_00500044 at 00500044

int FUN_00500044(char param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *local_8;
  
  local_8 = (int *)0x0;
  iVar1 = DirectSoundCreate8(0,&local_8,0);
  if (iVar1 < 0) {
    if (param_1 != '\0') {
      iVar1 = FUN_0094b113(0,0);
    }
  }
  else {
    uVar2 = DAT_00a6e2b0;
    if (DAT_00a6e2d0 == 0) {
      uVar2 = DAT_00a6e284;
    }
    iVar1 = (**(code **)(*local_8 + 0x18))(local_8,uVar2,2);
    if (-1 < iVar1) {
      if (param_1 == '\0') {
        iVar1 = FUN_0094a74a(local_8,0x8000);
      }
      else {
        iVar1 = FUN_0094b113(local_8,0x8000);
      }
    }
    (**(code **)(*local_8 + 8))(local_8);
  }
  return iVar1;
}

