// FUN_004f217b at 004f217b

void __thiscall FUN_004f217b(int param_1,undefined4 *param_2,int param_3,uint param_4,int param_5)

{
  _IMAGE_THUNK_DATA32 *p_Var1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint local_224;
  uint local_220;
  int local_21c;
  int *local_218;
  int local_214;
  undefined2 local_210;
  undefined1 local_20e [518];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_21c = 0;
  local_210 = 0;
  memset(local_20e,0,0x206);
  local_218 = (int *)FUN_004f1989(param_2[3]);
  local_224 = param_4;
  p_Var1 = (_IMAGE_THUNK_DATA32 *)FUN_004f1989(*param_2);
  uVar2 = CountOfImports(p_Var1);
  FUN_004f1a6f(&local_210,&local_8,local_218);
  local_218 = (int *)FUN_00543191(-(uint)((int)((ulonglong)param_4 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)param_4 * 4));
  if (local_218 == (int *)0x0) {
    local_21c = -0x7ff8fff2;
  }
  else {
    FUN_004f0bf2(&local_210,param_3,param_4,local_218,&local_224);
    if (local_224 == 0) {
      FUN_004f2d44(param_2[4],uVar2 * 4 + 4);
    }
    else if (local_224 == 1) {
      uVar8 = 0;
      iVar6 = *(int *)(param_1 + 0x4c) + param_5 * 4;
      uVar7 = 0;
      uVar3 = FUN_004f1989(*param_2);
      local_21c = FUN_004f1f94(*(undefined4 *)(*local_218 * 0x214 + 4 + param_3),uVar3,uVar7,iVar6,
                               uVar8);
    }
    else {
      local_220 = 0;
      if (local_224 != 0) {
        while( true ) {
          uVar8 = 0;
          iVar6 = *(int *)(param_1 + 0x4c) + param_5 * 4;
          uVar7 = 0;
          uVar3 = FUN_004f1989(*param_2);
          local_21c = FUN_004f1f94(*(undefined4 *)(local_218[local_220] * 0x214 + 4 + param_3),uVar3
                                   ,uVar7,iVar6,uVar8);
          if ((local_21c < 0) || (local_214 = uVar2 << 2, local_214 == 0)) break;
          pcVar4 = (char *)(*(int *)(param_1 + 0x48) + *(int *)(param_1 + 0xf4) + param_5);
          for (pcVar5 = (char *)(*(int *)(param_1 + 0x4c) + param_5 * 4);
              (local_214 = local_214 + -1, local_214 != 0 && (*pcVar5 == *pcVar4));
              pcVar5 = pcVar5 + 1) {
            pcVar4 = pcVar4 + 1;
          }
          if ((*pcVar5 == *pcVar4) || (local_220 = local_220 + 1, local_224 <= local_220)) break;
        }
      }
    }
  }
  FUN_005431b5(local_218);
  FUN_0045228a();
  return;
}

