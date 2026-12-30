// FUN_0099578a at 0099578a

void FUN_0099578a(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 local_164 [24];
  undefined1 local_14c [8];
  undefined4 local_144;
  undefined1 *local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_130;
  int local_12c;
  undefined1 local_d0 [200];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_138 = 0x4000;
  local_12c = 0;
  local_134 = 0x1000;
  local_13c = 0x40640010;
  FUN_0099846a();
  local_140 = local_d0;
  local_144 = 200;
  iVar2 = FUN_0098d646(0xfffe07d1,1,&local_13c,local_164);
  if (-1 < iVar2) {
    FUN_00998740(0,local_14c);
    cVar1 = FUN_00998512(0);
    if (cVar1 != '\0') {
      local_130 = FUN_00543191(0x4000);
      if ((((local_130 != 0) && (local_12c = FUN_00543191(0x1000), local_12c != 0)) &&
          (iVar2 = FUN_00993237(*(undefined4 *)(param_1 + 0x10),10,0,0,0,local_130,&local_138),
          -1 < iVar2)) &&
         ((iVar2 = FUN_00993237(*(undefined4 *)(param_1 + 0x10),0xb,0,0,0,local_12c,&local_134),
          -1 < iVar2 && (iVar2 = FUN_009956bd(param_1,10,local_130,local_138), -1 < iVar2)))) {
        FUN_009956bd(param_1,0xb,local_12c,local_134);
      }
      if (local_130 != 0) {
        FUN_005431b5(local_130);
      }
      if (local_12c != 0) {
        FUN_005431b5(local_12c);
      }
    }
  }
  FUN_0045228a();
  return;
}

