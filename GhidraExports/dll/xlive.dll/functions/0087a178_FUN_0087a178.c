// FUN_0087a178 at 0087a178

void __thiscall FUN_0087a178(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_120 [8];
  undefined4 local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 *local_10c;
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_10c = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  iVar2 = FUN_00506d48(0);
  if (iVar2 < 0) goto LAB_0087a3a3;
  FUN_0087610f(L"friends",PTR_u_strings_friends_xus_00a692a8,local_108,0x80);
  puVar1 = (undefined4 *)(param_1 + 0x6dc);
  FUN_008760f4(local_108);
  iVar2 = FUN_0053c1fb(*(undefined4 *)(param_1 + 0x6b8));
  if (iVar2 == 0) {
    iVar2 = FUN_0053bdeb(*(undefined1 *)(param_1 + 0x6b8),2,local_120);
    if (-1 < iVar2) {
      FUN_0087610f(L"friends",0,local_108,0x80);
      iVar2 = FUN_0093c158(local_108,PTR_u_Community_xur_00a69308,param_1,&local_114);
      if ((-1 < iVar2) && (iVar2 = FUN_0093e5b3(local_114,param_1 + 0x6c8), -1 < iVar2)) {
        local_118 = CONCAT31(local_118._1_3_,*(undefined1 *)(param_1 + 0x6b8));
        iVar2 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_114,local_118);
        if (-1 < iVar2) {
          *local_10c = *(undefined4 *)(param_1 + 0x18);
          iVar2 = FUN_00946df0(PTR_u_FriendsDataList_00a692ac,&local_10c);
          if ((iVar2 < 0) || (local_10c == (undefined4 *)0x0)) goto LAB_0087a3a3;
          iVar2 = FUN_00938c90(*(undefined4 *)(param_1 + 0x18),local_10c);
          local_114 = local_10c;
          if (-1 < iVar2) {
            iVar2 = FUN_0093e5b3(local_10c,(int *)(param_1 + 0x6cc));
            local_114 = local_10c;
            if ((-1 < iVar2) && (*(int *)(param_1 + 0x6cc) != 0)) goto LAB_0087a3a3;
          }
        }
        FUN_00945542(local_114);
      }
      goto LAB_0087a3a3;
    }
    local_110 = FUN_00939ea7(*puVar1,0x9a);
    local_118 = FUN_00939ea7(*puVar1,0x21);
    uVar4 = FUN_00939ea7(*puVar1,0x5a);
    uVar3 = local_118;
  }
  else {
    local_110 = FUN_00939ea7(*puVar1,0x9a);
    uVar3 = FUN_00939ea7(*puVar1,0x5d);
    uVar4 = 0;
  }
  iVar2 = FUN_00501174(*(undefined4 *)(param_1 + 0x18),uVar4,uVar3,1,&local_110,0,FUN_0087a157,1);
  if (-1 < iVar2) {
    *local_10c = *(undefined4 *)(param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x6fc) = 1;
  }
LAB_0087a3a3:
  FUN_0045228a();
  return;
}

