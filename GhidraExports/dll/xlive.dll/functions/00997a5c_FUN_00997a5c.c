// FUN_00997a5c at 00997a5c

void FUN_00997a5c(undefined4 param_1,int param_2,char param_3,char param_4)

{
  int iVar1;
  short *psVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  bool bVar6;
  uint uVar7;
  undefined1 local_2a4 [8];
  uint local_29c;
  int local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined1 local_28c [8];
  uint local_284;
  int local_280;
  undefined4 local_27c;
  undefined4 local_278;
  int local_274;
  int local_270;
  undefined2 local_26c;
  undefined4 local_26a;
  undefined4 local_266;
  undefined4 local_260;
  undefined4 local_25c;
  undefined4 local_258;
  int local_254;
  int local_250;
  uint local_24c;
  int local_248;
  int local_244;
  int local_240;
  undefined4 local_23c;
  int local_238;
  int local_234;
  int local_230;
  undefined4 local_22c;
  undefined4 *local_228;
  undefined2 local_224 [2];
  uint local_220;
  uint local_21c;
  uint local_218;
  char local_211;
  int local_210;
  undefined1 local_20c [4];
  undefined4 local_208;
  uint local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_18;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_274 = *(int *)(param_2 + 8);
  local_270 = *(int *)(param_2 + 0xc);
  local_238 = param_2;
  local_210 = 0;
  local_22c = 0;
  local_258 = 0;
  local_254 = 0;
  local_250 = 0;
  local_230 = 0;
  local_240 = 0;
  local_23c = 0;
  local_220 = 0;
  local_211 = '\0';
  local_218 = 0;
  local_234 = 0;
  local_224[0] = 0;
  local_260 = 0;
  local_244 = 0;
  local_228 = (undefined4 *)0x0;
  if ((((local_274 != 0) || (local_270 != 0)) &&
      (iVar1 = FUN_0098d52d(param_1,&local_210,&local_22c), -1 < iVar1)) &&
     (iVar1 = FUN_0099e61d(1,0,2,local_2a4), -1 < iVar1)) {
    local_24c = local_29c;
    local_248 = local_298;
    local_27c = local_294;
    local_278 = local_290;
    local_21c = 0;
    iVar1 = FUN_00543057(0,0x140,&local_230);
    if (-1 < iVar1) {
      local_250 = local_230;
      local_258 = 0x20;
      local_254 = 0;
      uVar7 = 0;
      while (psVar2 = (short *)FUN_0099dde8(uVar7), psVar2 != (short *)0x0) {
        if (*psVar2 == 6) {
          FUN_00996a80(psVar2);
          param_3 = '\x01';
        }
        uVar7 = local_21c + 1;
        local_21c = uVar7;
      }
      if (((param_3 != '\0') && (iVar1 = FUN_00543057(0,0x4190,&local_228), -1 < iVar1)) &&
         (local_234 = FUN_00543191(0x6c0), local_234 != 0)) {
        local_26c = 6;
        local_21c = local_254 - 1;
        if (-1 < (int)local_21c) {
          do {
            if ((int)local_21c < 0) goto LAB_00997d83;
            while( true ) {
              puVar5 = (undefined4 *)((local_218 & 0xffff) * 0x36 + local_234);
              local_18 = 0x1f2;
              iVar1 = FUN_009977ea(local_21c);
              local_26a = *(undefined4 *)(iVar1 + 2);
              local_266 = *(undefined4 *)(iVar1 + 6);
              local_25c = 0;
              iVar1 = FUN_0099dede(&local_26c,0,&local_25c);
              if (iVar1 == -0x7ff8ff86) {
                FUN_00995eb4(local_25c);
                iVar1 = FUN_0099dede(&local_26c,local_240,&local_23c);
              }
              if ((-1 < iVar1) &&
                 (FUN_00996aa9(*(undefined4 *)(local_210 + 0x20),local_20c),
                 (local_1fc & 0x20000) != 0)) {
                puVar5[3] = 0xffffffff;
                local_218 = local_218 + 1;
                puVar5[4] = local_1fc;
                puVar5[1] = local_1f8;
                puVar5[2] = local_1f4;
                *(undefined2 **)((int)puVar5 + 0x1e) = local_224;
                *(undefined2 **)((int)puVar5 + 0x23) = local_224;
                puVar5[10] = local_224;
                *puVar5 = local_208;
                *(undefined1 *)((int)puVar5 + 0x1d) = 0;
                *(undefined1 *)((int)puVar5 + 0x22) = 0;
                *(undefined1 *)((int)puVar5 + 0x27) = 0;
                *(undefined1 *)(puVar5 + 0xb) = 0;
                *(undefined4 **)((int)puVar5 + 0x2d) = &local_260;
                *(undefined1 *)((int)puVar5 + 0x31) = 0;
                *(undefined4 **)((int)puVar5 + 0x32) = &local_260;
              }
              bVar6 = 0xfffffffe < local_24c;
              local_24c = local_24c + 1;
              local_248 = local_248 + (uint)bVar6;
              local_21c = local_21c - 1;
              if ((ushort)local_218 < 0x20) break;
LAB_00997d83:
              FUN_0098c5e5(&local_210,&local_22c);
              uVar3 = FUN_005453ee(1);
              uVar4 = FUN_0097eee8(param_1,local_274,local_270,local_27c,local_278,0,local_244,
                                   local_218,local_234,0x4190,local_228,0);
              iVar1 = FUN_00992ab2(0,uVar4);
              FUN_005453ee(uVar3);
              if ((iVar1 < 0) || (iVar1 = FUN_0098d52d(param_1,&local_210,&local_22c), iVar1 < 0))
              goto LAB_00997f51;
              if (*(ushort *)((int)local_228 + 10) != 0) {
                local_220 = local_220 | 4;
                local_244 = local_244 + (uint)*(ushort *)((int)local_228 + 10);
                param_4 = '\x01';
              }
              if ((ushort)local_218 != 0) {
                local_220 = local_220 | 8;
                local_211 = '\x01';
              }
              if (local_220 != 0) {
                FUN_00999ab0(local_22c,param_1,local_220,0);
                local_220 = 0;
              }
              FUN_0099e61d(1,0,2,local_28c);
              local_284 = local_24c;
              local_280 = local_248;
              local_27c = *local_228;
              local_278 = local_228[1];
              FUN_0099e654(1,0,2,local_28c);
              if ((ushort)local_218 != 0) {
                uVar7 = local_218 & 0xffff;
                do {
                  uVar3 = FUN_009977ce();
                  FUN_0099e106(uVar3);
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
              local_218 = 0;
              param_2 = local_238;
              if (0x7fffffff < local_21c) goto LAB_00997f1b;
            }
          } while( true );
        }
LAB_00997f1b:
        if ((param_4 != '\0') && (iVar1 = FUN_00997808(param_2,local_210,param_1,0,1), -1 < iVar1))
        {
          FUN_00999ab0(local_22c,param_1,0,4);
        }
      }
    }
  }
LAB_00997f51:
  FUN_0098c5e5(&local_210,&local_22c);
  FUN_005431b5(local_234);
  if (local_230 != 0) {
    FUN_005430c2(local_230);
  }
  if (local_228 != (undefined4 *)0x0) {
    FUN_005430c2(local_228);
  }
  if (local_211 != '\0') {
    FUN_00986ffd(0,1,1);
  }
  if (local_240 != 0) {
    FUN_005430c2(local_240);
  }
  FUN_0045228a();
  return;
}

