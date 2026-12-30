// FUN_008504eb at 008504eb

void FUN_008504eb(void)

{
  int *piVar1;
  int *piVar2;
  int *piStack_38;
  undefined1 auStack_34 [36];
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d3013;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_00a647e0 ^ (uint)&piStack_38);
  ExceptionList = &local_c;
  piStack_38 = (int *)(**(code **)(*DAT_00a63f48 + 0x60))
                                ("NotificationStartMessage",DAT_00a647e0 ^ (uint)&stack0xffffffc0);
  auStack_34[0] = 0;
  if (piStack_38 != (int *)0x0) {
    (**(code **)*piStack_38)(auStack_34);
  }
  puStack_8 = (undefined1 *)0x0;
  if (piStack_38 == (int *)0x0) {
    piVar2 = (int *)FUN_00862cee(0x30);
    piVar1 = piStack_38;
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)Ref<class_NotificationStartMessage,class_ITask>::vftable;
      piVar2[2] = 0;
      *(undefined1 *)(piVar2 + 3) = 0;
      piVar2[0xb] = 0;
      *piVar2 = (int)RefCountedXAlloc<class_NotificationStartMessages>::vftable;
    }
    piStack_38 = piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)(auStack_34);
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))(auStack_34);
    }
    (**(code **)(*DAT_00a63f48 + 100))("NotificationStartMessage",piStack_38);
  }
  puStack_8 = (undefined1 *)0xffffffff;
  if (piStack_38 != (int *)0x0) {
    (**(code **)(*piStack_38 + 4))(auStack_34);
  }
  ExceptionList = local_10;
  FUN_0045228a();
  return;
}

