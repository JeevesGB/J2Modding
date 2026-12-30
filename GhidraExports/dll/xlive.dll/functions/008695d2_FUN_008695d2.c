// FUN_008695d2 at 008695d2

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_008695d2(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined2 local_38;
  undefined4 local_36;
  undefined4 uStack_32;
  undefined4 uStack_2e;
  undefined4 uStack_2a;
  undefined2 uStack_26;
  int local_24;
  undefined4 local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_38 = 0;
  local_36 = 0;
  uStack_32 = 0;
  uStack_2e = 0;
  uStack_2a = 0;
  uStack_26 = 0;
  local_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  local_c = 0;
  local_14 = 0;
  local_10 = 0;
  local_3c = 0;
  puVar1 = (undefined4 *)FUN_0086886f(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    local_c = 0xc000009a;
    goto LAB_00869707;
  }
  FUN_008688b4(param_1);
  FUN_0086868c(&local_36,(int)&uStack_2a + 2,param_3);
  local_38 = 0x80;
  iVar2 = FUN_00868e12(param_1,&local_38,9,&local_10,&local_14);
  if (iVar2 == 0) {
    uVar3 = FUN_0086895a(param_1,*param_2,local_10,&local_40,&local_3c);
    if (uVar3 == 0) {
      iVar2 = FUN_008694d2(&local_4c,local_10,local_14,*param_2,1,param_2);
      if (iVar2 == 0) {
        iVar2 = FUN_00868e12(param_1,&local_4c,6,puVar1 + 2,puVar1 + 3);
        if (iVar2 == 0) {
          uVar3 = puVar1[2];
          if (*(uint *)(local_24 + 0x10) < uVar3) {
            puVar4 = &stack0xffffffa8;
          }
          else {
            puVar4 = (undefined1 *)0x0;
          }
          FUN_008688d7(puVar1 + 3,puVar4,uVar3);
          FUN_0086891f();
          puVar1[1] = 2;
          *puVar1 = *param_4;
          *param_4 = puVar1;
          goto LAB_00869707;
        }
      }
      goto LAB_00869663;
    }
    local_c = uVar3 | 0xafff0000;
  }
  else {
LAB_00869663:
    local_c = 0xc000009a;
  }
  FUN_0086891f();
LAB_00869707:
  FUN_0045228a();
  return;
}

