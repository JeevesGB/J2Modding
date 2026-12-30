// FUN_0086ab5b at 0086ab5b

/* WARNING: Function: __alloca_probe_16 replaced with injection: alloca_probe */

void FUN_0086ab5b(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 *param_7,uint param_8,
                 undefined4 param_9,undefined4 param_10,uint *param_11,int *param_12)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  uint *local_64;
  undefined4 local_60 [11];
  undefined1 local_34 [20];
  int local_20;
  uint local_10;
  uint local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_c = (uint)(*param_12 == 0);
  memset(&local_70,0,0x50);
  local_10 = param_8 >> 0x18 | (param_8 & 0xff0000) >> 8 | (param_8 & 0xff00) << 8 | param_8 << 0x18
  ;
  local_64 = &local_10;
  local_70 = 5;
  local_6c = 0xe;
  local_68 = 0x20;
  puVar3 = local_60;
  for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_7;
    param_7 = param_7 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_008688b4(param_1);
  iVar2 = FUN_0086a9f5(param_1,param_4,*param_4,param_5,param_6,param_2,param_3,param_9,param_10,
                       local_34);
  if (iVar2 == 0) {
    iVar2 = FUN_00868e12(param_1,&local_70,0x20,param_11,param_12);
    if ((iVar2 == 0) && (local_c != 0)) {
      if (*(uint *)(local_20 + 0x10) < *param_11) {
        puVar1 = &stack0xffffff88;
      }
      else {
        puVar1 = (undefined1 *)0x0;
      }
      FUN_008688d7(param_12,puVar1,*param_11);
    }
  }
  FUN_0086891f();
  FUN_0045228a();
  return;
}

