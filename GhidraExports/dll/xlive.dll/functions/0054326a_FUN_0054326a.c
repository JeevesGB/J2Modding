// FUN_0054326a at 0054326a

void FUN_0054326a(undefined4 param_1,int param_2,ushort param_3)

{
  int iVar1;
  undefined1 local_234 [8];
  undefined4 local_22c;
  undefined1 *local_228;
  undefined4 local_224;
  undefined2 local_220;
  undefined2 local_21e;
  undefined1 *local_21c;
  ushort local_218;
  ushort local_216;
  int local_214;
  undefined1 local_210 [520];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009757fe(local_234,param_1);
  local_22c = 0;
  local_228 = local_234;
  local_21c = local_210;
  local_220 = 0;
  local_21e = 0x208;
  local_224 = 0x40;
  iVar1 = FUN_0055b345(&local_22c,&local_220);
  if (-1 < iVar1) {
    local_218 = 0;
    local_216 = param_3;
    local_214 = param_2;
    FUN_00975883(&local_218,&local_220);
    if (local_218 < local_216) {
      *(undefined1 *)((uint)local_218 + local_214) = 0;
    }
  }
  FUN_0045228a();
  return;
}

