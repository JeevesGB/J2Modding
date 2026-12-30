// FUN_004f8121 at 004f8121

void FUN_004f8121(undefined4 param_1,int param_2,uint param_3,undefined4 *param_4,size_t *param_5)

{
  uint uVar1;
  undefined4 *_Dst;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  size_t *psVar8;
  size_t local_14;
  undefined4 *local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10 = param_4;
  if ((((param_2 == 0) || (param_3 == 0)) || (param_4 == (undefined4 *)0x0)) ||
     ((param_5 == (size_t *)0x0 || (local_c = 0, param_3 < 0x18)))) goto LAB_004f8223;
  _Dst = (undefined4 *)FUN_00543191(*param_5);
  memset(_Dst,0,*param_5);
  local_14 = *param_5;
  uVar2 = FUN_00564a9e();
  psVar8 = &local_14;
  uVar7 = 0;
  uVar3 = FUN_00564a9e(uVar2,0,psVar8);
  iVar4 = FUN_004f9cab(uVar3,0,param_3 - 0x18,uVar2,uVar7,psVar8);
  if (iVar4 == 0) {
    if (local_14 == 0x17c) {
      *param_5 = 0x17c;
      puVar5 = _Dst;
      puVar6 = local_10;
      for (iVar4 = 0x5f; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    else {
      uVar1 = *param_5;
      *param_5 = local_14;
      if (uVar1 < local_14) goto LAB_004f8215;
      memcpy(local_10,_Dst,local_14);
    }
    local_c = 1;
  }
LAB_004f8215:
  FUN_005431b5(_Dst);
LAB_004f8223:
  FUN_0045228a();
  return;
}

