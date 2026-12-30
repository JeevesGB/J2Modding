// FUN_005518b1 at 005518b1

void FUN_005518b1(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined4 local_26c;
  undefined4 local_268;
  undefined4 local_264;
  uint local_250;
  int local_24c;
  undefined4 local_248;
  uint local_240;
  int local_23c;
  undefined1 local_238 [8];
  undefined4 local_230;
  undefined1 *local_22c;
  undefined4 local_228;
  int local_220;
  undefined1 local_21c [4];
  undefined1 local_218 [268];
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  puVar1 = param_1 + 2;
  iVar2 = FUN_0054d5bb(*puVar1);
  if (iVar2 != 0) {
    FUN_0054d8a0();
    iVar2 = FUN_0054d8ca(iVar2);
    if ((-1 < iVar2) &&
       (iVar2 = FUN_0054efa2(*param_1,puVar1,param_1[0x81],0,0,*puVar1,local_21c), -1 < iVar2)) {
      FUN_009757fe(local_238,local_218);
      local_22c = local_238;
      local_230 = 0;
      local_228 = 0x40;
      iVar2 = FUN_00549b3d(&local_230,&local_278);
      uVar4 = local_250;
      if (iVar2 < 0) {
        FUN_005477a1(iVar2);
      }
      else {
        *(undefined4 *)param_1[1] = local_248;
        iVar2 = param_1[1];
        *(undefined4 *)(iVar2 + 4) = local_278;
        *(undefined4 *)(iVar2 + 8) = local_274;
        iVar2 = param_1[1];
        *(undefined4 *)(iVar2 + 0xc) = local_270;
        *(undefined4 *)(iVar2 + 0x10) = local_26c;
        iVar2 = param_1[1];
        *(undefined4 *)(iVar2 + 0x14) = local_268;
        *(undefined4 *)(iVar2 + 0x18) = local_264;
        *(int *)(param_1[1] + 0x1c) = local_24c;
        *(uint *)(param_1[1] + 0x20) = local_250;
        local_220 = local_24c;
        iVar2 = FUN_00551734(0xfe,puVar1,0x1f8,&local_240,8,0x5d,1);
        if (iVar2 < 0) {
          iVar2 = 0;
          while( true ) {
            FUN_00547ca0(local_10c,0x104,&DAT_00405c78,local_218,".data",iVar2);
            FUN_009757fe(local_238,local_10c);
            local_230 = 0;
            local_22c = local_238;
            local_228 = 0x40;
            iVar3 = FUN_00549b3d(&local_230,&local_278);
            iVar2 = iVar2 + 1;
            if (iVar3 < 0) break;
            bVar5 = CARRY4(uVar4,local_250);
            uVar4 = uVar4 + local_250;
            local_220 = local_220 + local_24c + (uint)bVar5;
          }
        }
        else {
          bVar5 = CARRY4(uVar4,local_240);
          uVar4 = uVar4 + local_240;
          local_220 = local_220 + local_23c + (uint)bVar5;
        }
        *(int *)(param_1[1] + 0x1c) = local_220;
        *(uint *)(param_1[1] + 0x20) = uVar4;
      }
    }
  }
  FUN_0045228a();
  return;
}

