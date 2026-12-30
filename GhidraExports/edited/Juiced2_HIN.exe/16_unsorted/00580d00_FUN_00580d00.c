// FUN_00580d00 at 00580d00

void FUN_00580d00(void *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  ushort *puVar5;
  uint *puVar6;
  int *piVar7;
  uint *puVar8;
  undefined1 local_290 [2];
  undefined2 local_28e;
  undefined2 local_28c;
  undefined2 local_28a;
  undefined2 local_288;
  undefined4 local_284;
  undefined2 local_280;
  uint local_27c [25];
  undefined1 local_218 [2];
  undefined2 local_216;
  undefined2 local_214;
  undefined2 local_212;
  undefined2 local_210;
  undefined4 local_20c;
  int local_208;
  undefined4 local_204;
  undefined2 local_200;
  undefined2 local_1fe [255];
  
  puVar5 = *(ushort **)((int)param_1 + 0x5d8);
  if (puVar5 != *(ushort **)((int)param_1 + 0x5dc)) {
    do {
      iVar2 = FUN_0057bb80((uint *)(puVar5 + 0x10));
      if (iVar2 == 0) {
        puVar5 = puVar5 + 0x110;
      }
      else {
        FUN_00581c00(puVar5,6);
      }
    } while (puVar5 != *(ushort **)((int)param_1 + 0x5dc));
  }
  if (*(int *)((int)param_1 + 0x470) == 4) {
    if ((*(int *)((int)param_1 + 0x34) == 0) &&
       (*(short *)((int)param_1 + 0x38) == *(short *)((int)param_1 + 0xa4))) {
      iVar2 = FUN_0057bb80((uint *)((int)param_1 + 0x670));
      if (iVar2 != 0) {
        local_214 = *(undefined2 *)((int)param_1 + 0x10);
        local_212 = 0xffff;
        local_210 = 0xffff;
        local_204 = *(undefined4 *)((int)param_1 + 0x62c);
        local_208 = (*(int *)((int)param_1 + 0x5dc) - *(int *)((int)param_1 + 0x5d8)) / 0x220 + 1;
        local_200 = *(undefined2 *)((int)param_1 + 0x38);
        puVar3 = *(undefined2 **)((int)param_1 + 0x5d8);
        puVar1 = *(undefined2 **)((int)param_1 + 0x5dc);
        local_216 = 0;
        local_20c = 0xb;
        if (puVar3 != puVar1) {
          puVar4 = local_1fe;
          do {
            *puVar4 = *puVar3;
            puVar3 = puVar3 + 0x110;
            puVar4 = puVar4 + 1;
          } while (puVar3 != puVar1);
        }
        FUN_00585c10((int)param_1,(int)local_218,local_208 * 2 + 0x18,1);
        return;
      }
    }
    else {
      iVar2 = FUN_0057bb80((uint *)((int)param_1 + 0x638));
      if ((iVar2 != 0) &&
         (puVar3 = *(undefined2 **)((int)param_1 + 0x5d8),
         puVar3 != *(undefined2 **)((int)param_1 + 0x5dc))) {
        piVar7 = (int *)(puVar3 + 0x3e);
        do {
          if (((piVar7[-2] == 0) && (*piVar7 == 0)) ||
             (iVar2 = piVar7[0x22] - piVar7[0x21] >> 0x1f,
             (piVar7[0x22] - piVar7[0x21]) / 0x4c + iVar2 == iVar2)) {
            local_28c = *(undefined2 *)((int)param_1 + 0x10);
            local_280 = *puVar3;
            local_28e = 0;
            local_28a = 0xffff;
            local_288 = 0xffff;
            local_284 = 9;
            if (*(int *)((int)param_1 + 0x34) == 0) {
              FUN_00584db0(param_1,local_27c);
            }
            else {
              puVar6 = (uint *)((int)param_1 + 0x904);
              puVar8 = local_27c;
              for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
                *puVar8 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar8 = puVar8 + 1;
              }
            }
            FUN_00585d60(param_1,local_27c,(int)local_290,0);
          }
          else if ((*(int *)((int)param_1 + 0x34) == 0) && (iVar2 = FUN_0057f540(), iVar2 != 0)) {
            FUN_00581ec0((int)param_1);
          }
          puVar3 = puVar3 + 0x110;
          piVar7 = piVar7 + 0x88;
        } while (puVar3 != *(undefined2 **)((int)param_1 + 0x5dc));
      }
    }
  }
  return;
}

