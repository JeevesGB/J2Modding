// FUN_00539261 at 00539261

void FUN_00539261(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 local_29c [16];
  undefined1 local_28c [4];
  undefined4 local_288;
  int local_284;
  undefined1 local_280 [44];
  uint local_254;
  undefined4 local_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  memset(local_280,0,0x278);
  local_288 = 0;
  local_284 = 0;
  puVar1 = (undefined4 *)FUN_00539010(local_29c,param_2,param_3);
  local_22c = *puVar1;
  uStack_228 = puVar1[1];
  uStack_224 = puVar1[2];
  uStack_220 = puVar1[3];
  iVar2 = FUN_005391e2(param_1,local_280,0,1,&local_288,&local_284,local_28c);
  if ((iVar2 == 0) && (local_284 != 0)) {
    if (1 < local_254) {
      if (local_254 == 2) {
        *param_4 = 0x70;
        goto LAB_00539330;
      }
      if (local_254 != 3) {
        if ((local_254 == 4) || ((5 < local_254 && (local_254 < 8)))) {
          *param_4 = 0;
          goto LAB_00539330;
        }
        goto LAB_0053932a;
      }
    }
    *param_4 = 0x3e5;
  }
  else {
LAB_0053932a:
    *param_4 = 0x490;
  }
LAB_00539330:
  FUN_0045228a();
  return;
}

