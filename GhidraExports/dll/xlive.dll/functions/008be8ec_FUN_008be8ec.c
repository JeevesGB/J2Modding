// FUN_008be8ec at 008be8ec

void __thiscall FUN_008be8ec(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int local_114;
  int local_110;
  int local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_110 = 0;
  if ((((*(int *)(param_1 + 0x260) == 1) && ((*(uint *)(param_1 + 0x25c) & 0x20000) != 0)) &&
      (*(int *)(param_1 + 0x8c) != 0)) && (*(int *)(param_1 + 0x90) == 0)) {
    *(undefined4 *)(param_1 + 0x268) = 0;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x18);
    }
    FUN_008bf64b();
    goto LAB_008beb3d;
  }
  if (((*(int *)(param_1 + 0x554) == 0) ||
      (((*(byte *)(param_1 + 0x25c) & 2) != 0 && (*(int *)(param_1 + 0xb0) == 0)))) &&
     ((*(uint *)(param_1 + 0x25c) & 0x60200000) == 0)) {
    *(undefined4 *)(param_1 + 0x268) = 0;
    *(undefined4 *)(param_1 + 0x230) = 0x3e3;
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(param_1 + 0x18);
    }
    if ((*(uint *)(param_1 + 0x25c) & 0x40000) != 0) {
      local_10c = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x1b);
      *(undefined4 *)(param_1 + 0x254) = 0x17;
      uVar1 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x17);
      uVar7 = 2;
      pcVar6 = FUN_008be07e;
      uVar5 = 0;
      piVar4 = &local_10c;
      uVar3 = 1;
      uVar2 = FUN_00939ea7(*(undefined4 *)(param_1 + 0x558),0x74);
      FUN_00501174(0,uVar2,uVar1,uVar3,piVar4,uVar5,pcVar6,uVar7);
      goto LAB_008beb3d;
    }
    local_10c = 0;
    if (*(int *)(param_1 + 0x554) == 0) {
      *(uint *)(param_1 + 0x25c) = *(uint *)(param_1 + 0x25c) | 0x20000000;
    }
    FUN_0087610f(L"signin",0,local_108,0x80);
    local_110 = FUN_009c8b29(local_108,PTR_u_AccountRequired_xur_00a69834,&local_10c,&local_114);
    if (local_110 < 0) goto LAB_008beb3d;
    if (local_114 == 0) {
      local_110 = FUN_0093c158(local_108,PTR_u_AccountRequired_xur_00a69834,0,&local_10c);
    }
    if (((local_110 < 0) || (local_10c == 0)) ||
       (local_110 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_10c,0xff), local_110 < 0))
    goto LAB_008beb3d;
  }
  else {
    FUN_0087610f(L"signin",0,local_108,0x80);
    local_110 = FUN_0093c158(local_108,L"signinPassport.xur",param_1,&local_10c);
    if (local_110 < 0) goto LAB_008beb3d;
    local_110 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_10c,0xff);
    if (local_110 < 0) {
      FUN_00945542(local_10c);
      goto LAB_008beb3d;
    }
  }
  *(int *)(param_1 + 0x228) = local_10c;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x18);
  }
  *(undefined4 *)(param_1 + 0x268) = 1;
LAB_008beb3d:
  FUN_0045228a();
  return;
}

