// FUN_009d0e9c at 009d0e9c

void __thiscall FUN_009d0e9c(undefined4 param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint _Size;
  uint *unaff_EBX;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 local_1a0 [384];
  uint local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_1c = param_2;
  uVar1 = *unaff_EBX;
  uVar2 = uVar1 + 8 >> 3;
  local_20 = uVar2 << 3;
  if ((uVar1 < 0x10000) && (local_20 <= param_3)) {
    _Size = (uint)(byte)(8 - ((byte)uVar1 & 7));
    memset((void *)(uVar1 + (int)param_2),_Size,_Size);
    FUN_009a7b8b(local_1a0,param_1);
    local_18 = 0;
    uStack_14 = 0;
    puVar3 = local_1c;
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      FUN_009a78d1(local_1a0,puVar3,8,&local_10,&local_18,1);
      *puVar3 = local_10;
      puVar3[1] = local_c;
      puVar3 = puVar3 + 2;
    }
    *unaff_EBX = local_20;
  }
  FUN_0045228a();
  return;
}

