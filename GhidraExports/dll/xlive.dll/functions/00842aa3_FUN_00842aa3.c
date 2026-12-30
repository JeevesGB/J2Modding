// FUN_00842aa3 at 00842aa3

void FUN_00842aa3(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *unaff_FS_OFFSET;
  undefined4 *local_10;
  int local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_009d238a;
  local_c = *unaff_FS_OFFSET;
  uVar2 = DAT_00a647e0 ^ (uint)&local_10;
  *unaff_FS_OFFSET = (int)&local_c;
  local_10 = param_1;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = Ref<class_Buffer,class_Buffer>::vftable;
    puVar1 = *(undefined4 **)(param_2 + 4);
    param_1[1] = puVar1;
    *(undefined1 *)(param_1 + 2) = 0;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)(param_1 + 2,uVar2);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

