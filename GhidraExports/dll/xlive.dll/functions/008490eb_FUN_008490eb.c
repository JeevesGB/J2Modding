// FUN_008490eb at 008490eb

void FUN_008490eb(void)

{
  int iStack_38;
  undefined1 auStack_34 [36];
  void *local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_009d2887;
  local_c = ExceptionList;
  local_10 = (void *)(DAT_00a647e0 ^ (uint)&iStack_38);
  ExceptionList = &local_c;
  iStack_38 = (**(code **)(*DAT_00a63f48 + 0x60))
                        ("c_szTopologyMessageContext",DAT_00a647e0 ^ (uint)&stack0xffffffc4);
  if (iStack_38 == 0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = iStack_38 + -0xc;
  }
  auStack_34[0] = 0;
  if (iStack_38 != 0) {
    (*(code *)**(undefined4 **)(iStack_38 + 0xc))(auStack_34);
  }
  if (iStack_38 != 0) {
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(*(int *)(iStack_38 + 0xc) + 4))(auStack_34);
  }
  ExceptionList = local_10;
  FUN_0045228a();
  return;
}

