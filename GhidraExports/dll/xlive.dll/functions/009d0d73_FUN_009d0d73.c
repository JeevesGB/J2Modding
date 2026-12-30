// FUN_009d0d73 at 009d0d73

void FUN_009d0d73(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int unaff_ESI;
  undefined1 local_1b8 [128];
  undefined1 local_138 [128];
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [128];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_24 = param_1;
  local_28 = param_3;
  local_20 = 0x65b;
  if (*(short *)(unaff_ESI + 10) == 0x80) {
    if (param_2 < 0x57) {
      memset(&local_b8,0,0x90);
      local_b4 = *(undefined4 *)(unaff_ESI + 6);
      local_b0 = 0;
      local_ac = 0;
      local_b8 = 0x10;
      FUN_009a6a6b(*(undefined4 *)(unaff_ESI + 0xc),local_a8,0x10);
      FUN_009d1ca0(local_1c,0x14);
      iVar1 = FUN_009847cb(0x80,0,local_1c,local_24,param_2,local_138);
      if (iVar1 == 0) {
        FUN_009846c6(local_138,0x80);
        FUN_009a6a6b(local_138,local_1b8,0x10);
        iVar1 = FUN_009a6f36(local_1b8,local_138,&local_b8);
        if (iVar1 != 0) {
          FUN_009a6a6b(local_138,local_28,0x10);
          local_20 = 0;
        }
      }
    }
    else {
      local_20 = 0x10f0;
    }
  }
  else {
    local_20 = 0x57;
  }
  FUN_0045228a();
  return;
}

