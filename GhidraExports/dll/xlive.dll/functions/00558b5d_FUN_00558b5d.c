// FUN_00558b5d at 00558b5d

int FUN_00558b5d(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  uint _Size;
  undefined1 local_34 [4];
  int local_30;
  int local_18;
  void *local_14;
  int local_10;
  void *local_c;
  int *local_8;
  
  if (DAT_00a6e2e4 == 0) {
    iVar1 = (**(code **)(*param_3 + 0x10))(param_3);
    if (iVar1 == 0) {
      iVar1 = -0x7fffbffb;
    }
    else {
      iVar1 = FUN_00925a23(param_1,param_2,DAT_00a6e2e8,iVar1,local_34);
    }
  }
  else {
    local_8 = (int *)0x0;
    iVar1 = FUN_0092642a(param_1,param_2,DAT_00a6e2e4,&local_8,local_34);
    if (-1 < iVar1) {
      local_10 = 0;
      local_c = (void *)0x0;
      local_18 = 0;
      local_14 = (void *)0x0;
      (**(code **)(*local_8 + 0x4c))(local_8,0,&local_10,0,0x10);
      piVar2 = (int *)(**(code **)(*param_3 + 8))(param_3);
      if (piVar2 == (int *)0x0) {
        iVar1 = -0x7fffbffb;
      }
      else {
        iVar1 = (**(code **)(*piVar2 + 0x4c))(piVar2,0,&local_18,0,0x800);
        if (((local_c != (void *)0x0) && (local_14 != (void *)0x0)) &&
           (_Size = local_30 * local_10,
           _Size < (uint)(local_18 * 0x40) || _Size + local_18 * -0x40 == 0)) {
          memcpy(local_14,local_c,_Size);
        }
        (**(code **)(*piVar2 + 0x50))(piVar2,0);
      }
      (**(code **)(*local_8 + 0x50))(local_8,0);
      (**(code **)(*local_8 + 8))(local_8);
    }
  }
  return iVar1;
}

