// FUN_004228b7 at 004228b7

void __fastcall FUN_004228b7(int param_1)

{
  undefined4 uVar1;
  undefined1 local_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined4 local_3c;
  undefined1 local_38 [48];
  uint local_8;
  
  local_8 = DAT_00765ed0 ^ (uint)&stack0xfffffffc;
  local_3c = 0;
  _memset(local_38,0,0x2d);
  FUN_00422456();
  uVar1 = *(undefined4 *)(param_1 + 0x94);
  uStack_3d = (undefined1)((uint)uVar1 >> 0x18);
  uStack_3e = (undefined1)((uint)uVar1 >> 0x10);
  uStack_3f = (undefined1)((uint)uVar1 >> 8);
  local_40 = (undefined1)uVar1;
  local_3c = CONCAT13(local_40,CONCAT12(uStack_3f,CONCAT11(uStack_3e,uStack_3d)));
  FUN_00422931(param_1,&local_3c);
  __security_check_cookie(local_8 ^ (uint)&stack0xfffffffc);
  return;
}

