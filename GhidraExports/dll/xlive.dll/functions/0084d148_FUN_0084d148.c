// FUN_0084d148 at 0084d148

void FUN_0084d148(char *param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 local_a0 [4];
  uint local_9c;
  undefined4 local_8c;
  uint local_88;
  undefined **local_84;
  int *local_80;
  undefined1 local_7c [32];
  undefined1 auStack_5c [80];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_009d2ce9;
  local_c = ExceptionList;
  uVar2 = DAT_00a647e0 ^ (uint)&stack0xffffff54;
  ExceptionList = &local_c;
  FUN_0084d05c(param_1);
  local_84 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
  local_80 = param_2;
  local_7c[0] = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)(local_7c,uVar2);
  }
  local_4 = 0;
  local_88 = 0xf;
  local_8c = 0;
  local_9c = local_9c & 0xffffff00;
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  FUN_0084bdad(param_1,(int)pcVar3 - (int)(param_1 + 1));
  local_4._0_1_ = 1;
  uVar4 = FUN_0084c1cf(local_a0,&local_84);
  local_4._0_1_ = 2;
  FUN_0084cd31(auStack_5c,uVar4);
  local_4._0_1_ = 1;
  FUN_0084ba86();
  local_4 = (uint)local_4._1_3_ << 8;
  if (0xf < local_88) {
                    /* WARNING: Subroutine does not return */
    FUN_00862d11(local_9c);
  }
  local_88 = 0xf;
  local_8c = 0;
  local_9c = local_9c & 0xffffff00;
  local_4 = 0xffffffff;
  local_84 = Ref<class_WebCacheInfo,class_WebCacheInfo>::vftable;
  if (local_80 != (int *)0x0) {
    (**(code **)(*local_80 + 4))(local_7c);
  }
  ExceptionList = local_c;
  return;
}

