// FUN_008d8dc8 at 008d8dc8

void FUN_008d8dc8(int param_1)

{
  ulong *puVar1;
  uint uVar2;
  uint *puVar3;
  ulong *_Dst;
  int iVar4;
  undefined1 local_4b8 [352];
  undefined4 local_358 [68];
  ulong local_248;
  uint local_244;
  uint local_240;
  size_t local_23c;
  char local_238 [560];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if ((((*(int *)(param_1 + 0xc) != 0x10) || (*(int *)(param_1 + 0x10) != 0x100)) ||
      (uVar2 = *(uint *)(param_1 + 8), local_244 = uVar2, uVar2 < 0x114)) ||
     (((*(int *)(param_1 + 0x14) != 0x104 || (local_23c = *(uint *)(param_1 + 0x18), local_23c == 0)
       ) || ((uVar2 - 0x104 < local_23c ||
             ((local_240 = local_23c + 0x10 & 0xfffffff0, uVar2 != local_240 + 0x104 ||
              (iVar4 = FUN_00554d45("WiredataKeyVersion",local_238,0x20,0xffffffff,0), iVar4 < 0))))
            )))) goto LAB_008d9070;
  if (iVar4 == 1) {
    memmove(*(void **)(param_1 + 4),
            (void *)(*(int *)(param_1 + 0x14) + (int)*(void **)(param_1 + 4)),local_23c);
    memset((void *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 0x14) + local_23c),0,
           (uVar2 - *(int *)(param_1 + 0x14)) - local_23c);
    puVar3 = *(uint **)(param_1 + 0x1c);
    uVar2 = local_23c;
  }
  else {
    if (local_238[0] == '\0') goto LAB_008d9070;
    local_248 = strtoul(local_238,(char **)0x0,10);
    iVar4 = FUN_00554d45("WiredataPublicKey",local_238,0x229,0xffffffff,0);
    if ((((iVar4 < 0) || (iVar4 == 1)) || (local_238[0] == '\0')) ||
       (iVar4 = FUN_008d887a(local_238,local_358), iVar4 < 0)) goto LAB_008d9070;
    _Dst = *(ulong **)(param_1 + 4);
    memset(_Dst,0,0x104);
    puVar1 = _Dst + 1;
    FUN_004d3ac5(_Dst + 2,0x10);
    FUN_004d3ac5(local_238,0x10);
    memcpy_s(_Dst + 7,0x10,local_238,0x10);
    memset((void *)((int)_Dst + local_23c + 0x104),(uint)(byte)((char)local_240 - (char)local_23c),
           local_240 - local_23c);
    FUN_009a765e(local_4b8,_Dst + 2);
    FUN_009a7673(local_4b8,_Dst + 0x41,local_240,_Dst + 0x41,local_238,1);
    *_Dst = local_248;
    *puVar1 = 0x10;
    _Dst[6] = 0x10;
    FUN_008d7c1a(puVar1,0x28,local_238,0x100);
    FUN_009846c6(local_238,0x100);
    FUN_009a6a6b(local_238,local_238,0x20);
    iVar4 = FUN_009a6f36(local_238,puVar1,local_358);
    if (iVar4 == 0) goto LAB_008d9070;
    FUN_009a6a6b(puVar1,puVar1,local_358[0]);
    FUN_009846c6(puVar1,0x100);
    puVar3 = *(uint **)(param_1 + 0x1c);
    uVar2 = local_244;
  }
  if (puVar3 != (uint *)0x0) {
    *puVar3 = uVar2;
  }
LAB_008d9070:
  FUN_0045228a();
  return;
}

