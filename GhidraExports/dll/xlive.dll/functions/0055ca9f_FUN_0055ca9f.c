// FUN_0055ca9f at 0055ca9f

undefined4 __fastcall FUN_0055ca9f(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0x48) == 0) && (*(int *)(param_1 + 0x4c) == 0)) {
    local_c = 0x221008;
    local_8 = 10000;
    iVar1 = FUN_0054752a(FUN_0055ca83,param_1,&local_c,(int *)(param_1 + 0x4c));
    if (iVar1 < 0) {
      uVar2 = 0x65b;
    }
    else {
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      *(undefined4 *)(param_1 + 0x48) = 1;
    }
  }
  return uVar2;
}

