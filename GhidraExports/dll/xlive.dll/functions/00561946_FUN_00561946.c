// FUN_00561946 at 00561946

void __thiscall FUN_00561946(int param_1,void *param_2,uint *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  uint auStack_64 [2];
  undefined1 local_5c [76];
  uint local_10;
  int local_c;
  uint local_8;
  
  local_10 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  local_8 = *(int *)(param_1 + 0x94) << 2;
  if (*param_3 >> 2 < *(uint *)(param_1 + 0x94)) {
    *param_3 = local_8;
  }
  else {
    *param_3 = local_8;
    if (param_2 == (void *)0x0) {
      local_c = -0x3ffb2efc;
    }
    else {
      auStack_64[1] = 0x40 - *(int *)(param_1 + 0x50);
      uVar2 = __allmul(*(undefined4 *)(param_1 + 8));
      *(undefined8 *)(param_1 + 8) = uVar2;
      if (auStack_64[1] < 9) {
        auStack_64[1] = auStack_64[1] + 0x40;
      }
      memset(local_5c,0,auStack_64[1]);
      uVar1 = auStack_64[1];
      local_5c[0] = 0x80;
      if (*(char *)(param_1 + 4) == '\0') {
        *(undefined4 *)((int)auStack_64 + auStack_64[1]) = *(undefined4 *)(param_1 + 8);
        *(undefined4 *)(local_5c + (uVar1 - 4)) = *(undefined4 *)(param_1 + 0xc);
      }
      else {
        FUN_0056047c();
      }
      FUN_00564a9e();
      local_c = FUN_005614ce();
      if (-1 < local_c) {
        if (*(char *)(param_1 + 4) == '\0') {
          memcpy(param_2,(void *)(param_1 + 0x54),local_8);
        }
        else {
          FUN_005603d2();
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

