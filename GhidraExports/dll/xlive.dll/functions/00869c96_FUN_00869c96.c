// FUN_00869c96 at 00869c96

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_00869c96(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5,
                 undefined4 *param_6)

{
  uint _Size;
  int iVar1;
  undefined1 *puVar2;
  void *_Dst;
  undefined2 *puVar3;
  int iVar4;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  void *local_14;
  size_t local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_14 = (void *)0x0;
  local_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = (undefined4 *)FUN_0086886f(0x10);
  if (local_28 != (undefined4 *)0x0) {
    FUN_008688b4(param_1);
    iVar4 = *(ushort *)(param_5 + 8) + 10;
    iVar1 = FUN_0086895a(param_1,0x17,iVar4,&local_30,&local_2c);
    if ((iVar1 == 0) &&
       (iVar1 = FUN_008694d2(&local_3c,iVar4,param_5,0x17,0x4b4,param_2), iVar1 == 0)) {
      local_10 = 0;
      iVar1 = FUN_00868e12(param_1,&local_3c,6,&local_10,&local_14);
      if (iVar1 == 0) {
        _Size = *(ushort *)(param_4 + 8) + 0x14 + local_10;
        local_c = (undefined4 *)FUN_0086886f(_Size);
        if (local_c != (undefined4 *)0x0) {
          memset(local_c,0,_Size);
          *local_c = *param_3;
          local_c[1] = param_3[1];
          *(undefined2 *)(local_c + 2) = *(undefined2 *)(param_4 + 8);
          _Dst = (void *)((int)local_c + 10);
          memcpy(_Dst,*(void **)(param_4 + 0xc),(uint)*(ushort *)(param_4 + 8));
          puVar3 = (undefined2 *)((int)_Dst + (uint)*(ushort *)(param_4 + 8));
          *puVar3 = (short)local_10;
          memcpy(puVar3 + 1,local_14,local_10);
          if (*(uint *)(local_24 + 0x10) < _Size) {
            puVar2 = &stack0xffffffb8;
          }
          else {
            puVar2 = (undefined1 *)0x0;
          }
          FUN_008688d7(&local_c,puVar2,_Size);
          FUN_0086891f();
          local_28[1] = 0xd4;
          local_28[3] = local_c;
          local_28[2] = _Size;
          *local_28 = *param_6;
          *param_6 = local_28;
          goto LAB_00869e07;
        }
      }
    }
    FUN_0086891f();
  }
LAB_00869e07:
  FUN_0045228a();
  return;
}

