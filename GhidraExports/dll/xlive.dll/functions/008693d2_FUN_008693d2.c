// FUN_008693d2 at 008693d2

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_008693d2(undefined4 param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_24;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = 0;
  puVar2 = (undefined4 *)FUN_0086886f(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    local_c = 0xc000009a;
  }
  else {
    FUN_008688b4(param_1);
    local_10 = (undefined4 *)0x0;
    iVar3 = FUN_00868f09(param_1,param_2 + 0xbc,*(undefined4 *)(param_2 + 0xb8),0x1d,&local_10);
    if (iVar3 == 0) {
      local_14 = (undefined4 *)FUN_0086886f(0x30);
      if (local_14 != (undefined4 *)0x0) {
        puVar5 = local_10;
        puVar6 = local_14;
        for (iVar3 = 0xb; puVar6 = puVar6 + 1, iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
        }
        *local_14 = 0;
        iVar3 = FUN_00868e12(param_1,&local_14,0x29,puVar2 + 2,puVar2 + 3);
        if (iVar3 == 0) {
          uVar1 = puVar2[2];
          if (*(uint *)(local_24 + 0x10) < uVar1) {
            puVar4 = &stack0xffffffd0;
          }
          else {
            puVar4 = (undefined1 *)0x0;
          }
          FUN_008688d7(puVar2 + 3,puVar4,uVar1);
          FUN_0086891f();
          puVar2[1] = 0x82;
          *puVar2 = *param_3;
          *param_3 = puVar2;
          goto LAB_008694bb;
        }
      }
    }
    local_c = 0xc000009a;
    FUN_0086891f();
  }
LAB_008694bb:
  FUN_0045228a();
  return;
}

