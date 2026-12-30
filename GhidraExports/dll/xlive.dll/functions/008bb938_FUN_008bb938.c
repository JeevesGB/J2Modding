// FUN_008bb938 at 008bb938

void __thiscall FUN_008bb938(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_228;
  undefined4 *local_224;
  undefined4 local_220;
  undefined4 local_21c;
  int local_218;
  int local_214;
  int local_210;
  int local_20c;
  undefined1 local_208 [256];
  undefined1 local_108 [256];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_20c = 0;
  local_224 = param_3;
  *(undefined4 *)(param_1 + 0x1c) = param_2;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x40) = 1;
  local_218 = FUN_00506d48(0);
  if (-1 < local_218) {
    FUN_0087610f(L"QChat",PTR_u_strings_quickchat_xus_00a69810,local_208,0x80);
    puVar1 = (undefined4 *)(param_1 + 0x6c);
    FUN_008760f4(local_208);
    local_214 = 0;
    local_210 = 0;
    *(undefined4 *)(param_1 + 0x70) = 1;
    FUN_0053d016(*(undefined4 *)(DAT_00a7b354 + 0x68),0xfc,&local_214);
    if (local_214 == 0) {
      FUN_0053d016(*(undefined4 *)(DAT_00a7b354 + 0x68),0xfb,&local_210);
      if (local_210 == 0) {
        uVar2 = FUN_0053c0c9(*(undefined4 *)(DAT_00a7b354 + 0x68));
        if ((uVar2 & 0x10000) == 0) {
          local_220 = FUN_00939ea7(*puVar1,0x1a);
          uVar3 = 6;
        }
        else {
          local_220 = FUN_00939ea7(*puVar1,0x1c);
          uVar3 = 8;
        }
        local_21c = FUN_00939ea7(*puVar1,uVar3);
        *local_224 = *(undefined4 *)(param_1 + 0x18);
        local_228 = FUN_00939ea7(*puVar1,0x15);
        FUN_00501174(0,local_220,local_21c,1,&local_228,0,FUN_008bb838,2);
      }
      if ((local_214 == 0) && (local_210 == 0)) goto LAB_008bbb1c;
    }
    FUN_0087610f(L"QChat",0,local_108,0x80);
    local_218 = FUN_0093c158(local_108,PTR_u_VoicechatList_xur_00a69818,param_1,&local_20c);
    if (-1 < local_218) {
      local_218 = FUN_0093c3fa(*(undefined4 *)(param_1 + 0x18),local_20c,
                               *(undefined1 *)(param_1 + 0x68));
      if (-1 < local_218) {
        *local_224 = *(undefined4 *)(param_1 + 0x18);
        goto LAB_008bbb1c;
      }
    }
  }
  if (local_20c != 0) {
    FUN_00945542(local_20c);
  }
LAB_008bbb1c:
  FUN_0045228a();
  return;
}

