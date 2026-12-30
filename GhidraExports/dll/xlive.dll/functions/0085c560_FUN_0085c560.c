// FUN_0085c560 at 0085c560

void __thiscall FUN_0085c560(int param_1,char *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_284 [7];
  undefined1 local_27d;
  int local_27c;
  int local_278;
  undefined **local_270;
  int *local_26c;
  undefined1 local_268 [32];
  undefined4 auStack_248 [64];
  undefined **ppuStack_148;
  int *piStack_144;
  undefined1 auStack_140 [32];
  char local_120 [260];
  uint local_1c;
  void *local_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_009d42bf;
  local_14 = ExceptionList;
  local_1c = DAT_00a647e0 ^ (uint)auStack_284;
  uVar1 = DAT_00a647e0 ^ (uint)&stack0xfffffd70;
  ExceptionList = &local_14;
  if (param_2 == (char *)0x0) {
    local_120[0] = '\0';
  }
  else {
    strcpy_s(local_120,0x100,param_2);
  }
  local_27d = 0;
  FUN_0085bc5d(&local_27c,local_120);
  iVar2 = *(int *)(param_1 + 8);
  if ((local_27c == 0) || (local_27c != param_1 + 4)) {
    _invalid_parameter_noinfo();
  }
  if (local_278 != iVar2) {
    FUN_0085bdf6(&local_27c,local_27c,local_278,uVar1);
    local_27d = 1;
  }
  local_270 = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  local_26c = param_3;
  local_268[0] = 0;
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)(local_268);
  }
  pcVar3 = local_120;
  puVar4 = auStack_248;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *(undefined4 *)pcVar3;
    pcVar3 = pcVar3 + 4;
    puVar4 = puVar4 + 1;
  }
  iStack_c = 0;
  ppuStack_148 = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  auStack_140[0] = 0;
  piStack_144 = local_26c;
  if (local_26c != (int *)0x0) {
    (**(code **)*local_26c)(auStack_140);
  }
  iStack_c._0_1_ = 1;
  FUN_0085c42d(&local_27c,auStack_248);
  iStack_c = (uint)iStack_c._1_3_ << 8;
  ppuStack_148 = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  if (piStack_144 != (int *)0x0) {
    (**(code **)(*piStack_144 + 4))(auStack_140);
  }
  iStack_c = 0xffffffff;
  local_270 = Ref<class_IRefCounted,class_IRefCounted>::vftable;
  if (local_26c != (int *)0x0) {
    (**(code **)(*local_26c + 4))(local_268);
  }
  ExceptionList = local_14;
  FUN_0045228a();
  return;
}

