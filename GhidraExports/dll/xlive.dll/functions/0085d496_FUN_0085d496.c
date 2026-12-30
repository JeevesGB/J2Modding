// FUN_0085d496 at 0085d496

void FUN_0085d496(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int unaff_retaddr;
  undefined **local_38;
  int *local_34;
  undefined1 local_30 [28];
  void *pvStack_14;
  uint local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d436e;
  local_c = ExceptionList;
  local_10 = DAT_00a647e0 ^ (uint)&local_38;
  piVar1 = (int *)(DAT_00a647e0 ^ (uint)&local_38);
  ExceptionList = &local_c;
  if (param_3 == 0) {
    local_34 = (int *)0x0;
  }
  else {
    local_34 = (int *)(param_3 + -4);
  }
  local_38 = Ref<class_Overlapped,class_Overlapped>::vftable;
  local_30[0] = 0;
  if (local_34 != (int *)0x0) {
    (**(code **)*local_34)(local_30);
  }
  local_4 = 0;
  (**(code **)(*local_34 + 4))(&DAT_004365b0);
  if (unaff_retaddr == 0) {
    (**(code **)(*local_38 + 0xc))(param_1);
  }
  else {
    (**(code **)(*local_38 + 0x10))(unaff_retaddr);
    param_1 = unaff_retaddr;
  }
  local_c = (void *)0xffffffff;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(&local_38,param_1,Ref<class_Overlapped,class_Overlapped>::vftable);
  }
  ExceptionList = pvStack_14;
  FUN_0045228a();
  return;
}

