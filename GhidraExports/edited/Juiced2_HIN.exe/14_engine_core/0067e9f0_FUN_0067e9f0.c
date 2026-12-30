// FUN_0067e9f0 at 0067e9f0

int * FUN_0067e9f0(int *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  int *in_EAX;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  bool bVar8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)in_EAX[4]);
  iVar4 = *in_EAX;
  iVar7 = 0;
  if (0 < (int)(in_EAX[1] - iVar4 & 0xfffffffcU)) {
    do {
      piVar2 = *(int **)(iVar4 + iVar7 * 4);
      if (piVar2 != (int *)0x0) {
        InterlockedIncrement(piVar2 + 1);
      }
      pbVar6 = (byte *)(piVar2 + 0x11);
      pbVar3 = param_2;
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_0067ea58:
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_0067ea5d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_0067ea58;
        pbVar3 = pbVar3 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_0067ea5d:
      if (iVar4 == 0) {
        LeaveCriticalSection((LPCRITICAL_SECTION)in_EAX[4]);
        *param_1 = (int)piVar2;
        if (piVar2 != (int *)0x0) {
          InterlockedIncrement(piVar2 + 1);
          uVar5 = InterlockedDecrement(piVar2 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar2 + 0xc))();
            }
            FUN_0056f130();
          }
        }
        return param_1;
      }
      if ((piVar2 != (int *)0x0) &&
         (uVar5 = InterlockedDecrement(piVar2 + 1), (uVar5 & 0x3fff) == 0)) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      iVar4 = *in_EAX;
      iVar7 = iVar7 + 1;
    } while (iVar7 < in_EAX[1] - iVar4 >> 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)in_EAX[4]);
  *param_1 = 0;
  return param_1;
}

