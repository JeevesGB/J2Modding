// FUN_00583420 at 00583420

void FUN_00583420(void *param_1,int param_2,uint *param_3)

{
  short sVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  short *psVar4;
  int *piVar5;
  size_t sVar6;
  int iVar7;
  undefined1 local_3f8 [6];
  undefined2 local_3f2;
  undefined2 local_3f0;
  undefined1 local_3ee;
  byte local_3ed;
  
  sVar1 = *(short *)(param_2 + 0x10);
  if (sVar1 == -2) {
    if (*(int *)((int)param_1 + 0x34) == 0) {
      FUN_0057f220(*(undefined2 *)((int)param_1 + 0x38));
      FUN_00585d60(param_1,param_3,(int)local_3f8,0);
    }
    puVar2 = *(undefined2 **)((int)param_1 + 0x5d8);
    if (puVar2 != *(undefined2 **)((int)param_1 + 0x5dc)) {
      piVar5 = (int *)(puVar2 + 0x3e);
      do {
        if ((piVar5[-2] != 0) || (*piVar5 != 0)) {
          FUN_0057f220(*puVar2);
          iVar7 = *(int *)((int)param_1 + 0xc);
          local_3f2 = *(undefined2 *)((int)param_1 + 0x38);
          sVar6 = 0x3f8;
          local_3ed = local_3ed & 0xfd | 1;
          local_3f0 = 0xffff;
          local_3ee = 0;
          puVar3 = FUN_0057dfd0(iVar7,0x3f8,1);
          FUN_0057e0b0(iVar7,param_3,puVar3,sVar6);
        }
        puVar2 = puVar2 + 0x110;
        piVar5 = piVar5 + 0x88;
      } while (puVar2 != *(undefined2 **)((int)param_1 + 0x5dc));
      return;
    }
  }
  else {
    if (sVar1 == *(short *)((int)param_1 + 0x38)) {
      FUN_0057f220(*(short *)((int)param_1 + 0x38));
      iVar7 = 0;
    }
    else {
      psVar4 = FUN_00581cb0((int)param_1,sVar1);
      if (psVar4 == *(short **)((int)param_1 + 0x5dc)) {
        return;
      }
      if ((*(int *)(psVar4 + 0x3a) == 0) && (*(int *)(psVar4 + 0x3e) == 0)) {
        return;
      }
      FUN_0057f220(*psVar4);
      iVar7 = 1;
    }
    FUN_00585d60(param_1,param_3,(int)local_3f8,iVar7);
  }
  return;
}

