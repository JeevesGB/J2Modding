// FUN_008eaf4a at 008eaf4a

int __fastcall FUN_008eaf4a(int param_1)

{
  int iVar1;
  int iVar2;
  int local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_1;
  iVar1 = FUN_0098387d();
  iVar2 = iVar1;
  if ((iVar1 != 0) && (-1 < iVar1)) {
    if ((iVar1 == 0x1500f0) || ((iVar1 == 0x1500f1 || (iVar1 == 0x1500f2)))) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x1f8c) + 0x44))(&local_c,&local_8);
      if (-1 < iVar2) {
        if (local_8 == 0) {
          *(undefined4 *)(param_1 + 0x10) = 6;
          iVar2 = iVar1;
        }
        else {
          FUN_008d7e0f(local_8,0);
          iVar2 = FUN_00982ebc(local_c,local_8);
        }
      }
    }
    else {
      iVar2 = -0x7fffbffb;
    }
  }
  return iVar2;
}

