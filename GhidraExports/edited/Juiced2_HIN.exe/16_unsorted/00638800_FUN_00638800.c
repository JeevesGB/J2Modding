// FUN_00638800 at 00638800

int * __thiscall FUN_00638800(void *this,int *param_1,char *param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int *local_208;
  undefined4 local_204;
  uint auStack_200 [64];
  char acStack_100 [256];
  
  local_204 = this;
  pcVar2 = FUN_006386f0((int)this);
  piVar3 = FUN_00641b10((int *)&local_208);
  piVar3 = (int *)*piVar3;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
  }
  if (local_208 != (int *)0x0) {
    uVar4 = InterlockedDecrement(local_208 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*local_208 + 0xc))();
      }
      FUN_0056f130();
    }
    local_208 = (int *)0x0;
  }
  FUN_0056e3b0((int)pcVar2);
  if (piVar3 == (int *)0x0) {
    iVar7 = (int)auStack_200 - (int)param_2;
    do {
      cVar1 = *param_2;
      param_2[iVar7] = cVar1;
      param_2 = param_2 + 1;
    } while (cVar1 != '\0');
    puVar5 = FUN_006b94b0(auStack_200,".");
    if (puVar5 != (uint *)0x0) {
      puVar6 = puVar5;
      do {
        uVar4 = *puVar6;
        (acStack_100 + -(int)puVar5)[(int)puVar6] = (char)uVar4;
        puVar6 = (uint *)((int)puVar6 + 1);
      } while ((char)uVar4 != '\0');
      if (*(char *)((int)puVar5 + -2) != '_') {
        piVar3 = FUN_00575c80((int *)&local_208);
        iVar7 = (**(code **)(*(int *)*piVar3 + 8))();
        if (local_208 != (int *)0x0) {
          piVar3 = (int *)(*(int *)(local_208[1] + 4) + 4 + (int)local_208);
          uVar4 = InterlockedDecrement(piVar3 + 1);
          if ((uVar4 & 0x3fff) == 0) {
            if (0x4000 < (uVar4 & 0x7ffc000)) {
              (**(code **)(*piVar3 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        pcVar2 = (&PTR_DAT_0079589c)[iVar7];
        do {
          cVar1 = *pcVar2;
          *(char *)puVar5 = cVar1;
          pcVar2 = pcVar2 + 1;
          puVar5 = (uint *)((int)puVar5 + 1);
        } while (cVar1 != '\0');
        pcVar2 = acStack_100;
        do {
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        uVar4 = (int)pcVar2 - (int)acStack_100;
        pcVar2 = (char *)((int)&local_204 + 3);
        do {
          pcVar9 = pcVar2 + 1;
          pcVar2 = pcVar2 + 1;
        } while (*pcVar9 != '\0');
        pcVar9 = acStack_100;
        for (uVar8 = uVar4 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar2 = *(undefined4 *)pcVar9;
          pcVar9 = pcVar9 + 4;
          pcVar2 = pcVar2 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar2 = *pcVar9;
          pcVar9 = pcVar9 + 1;
          pcVar2 = pcVar2 + 1;
        }
        (**(code **)*local_204)(param_1,auStack_200,param_3);
        return param_1;
      }
    }
  }
  *param_1 = (int)piVar3;
  if (piVar3 != (int *)0x0) {
    InterlockedIncrement(piVar3 + 1);
    uVar4 = InterlockedDecrement(piVar3 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar3 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

