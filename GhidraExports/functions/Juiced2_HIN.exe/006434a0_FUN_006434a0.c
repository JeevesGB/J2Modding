// FUN_006434a0 at 006434a0

void FUN_006434a0(undefined4 param_1,uint param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int extraout_ECX;
  int iVar4;
  int unaff_ESI;
  bool bVar5;
  int *local_10c [2];
  uint local_104;
  char local_100 [256];
  
  iVar4 = DAT_007d49a8;
  bVar5 = 9999 < DAT_007d49a8;
  DAT_007d49a8 = DAT_007d49a8 + 1;
  if (bVar5) {
    DAT_007d49a8 = 0;
  }
  bVar5 = DAT_007a0b9c != 0;
  if (bVar5) {
    EnterCriticalSection(DAT_007b5ae8);
    iVar4 = extraout_ECX;
  }
  local_104 = (uint)bVar5;
  if (((param_2 & 0x7ff) == 0) && ((param_3 & 0x7ff) == 0)) {
    if (*(int *)(unaff_ESI + 0x1c) == 0) {
      FUN_00570730(iVar4,local_100,"%s.jfs");
      piVar2 = (int *)(**(code **)**(undefined4 **)(unaff_ESI + 0x14))(local_10c,local_100,6);
      iVar4 = *piVar2;
      if (iVar4 != *(int *)(unaff_ESI + 0x1c)) {
        if (iVar4 != 0) {
          InterlockedIncrement((LONG *)(iVar4 + 4));
        }
        piVar1 = *(int **)(unaff_ESI + 0x1c);
        *(int *)(unaff_ESI + 0x1c) = *piVar2;
        if ((piVar1 != (int *)0x0) &&
           (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar2 = local_10c[0];
      if ((local_10c[0] != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(local_10c[0] + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      if (*(int *)(unaff_ESI + 0x1c) == 0) {
        FUN_004320d2();
      }
    }
    if (param_2 != *(uint *)(unaff_ESI + 0x7c)) {
      (**(code **)(**(int **)(unaff_ESI + 0x1c) + 0x28))(param_2);
    }
    (**(code **)(**(int **)(unaff_ESI + 0x1c) + 0x14))(param_1,param_3);
    *(uint *)(unaff_ESI + 0x7c) = param_2 + param_3;
  }
  else {
    if (*(int *)(unaff_ESI + 0x18) == 0) {
      FUN_00570730(iVar4,local_100,"%s.jfs");
      piVar2 = (int *)(**(code **)**(undefined4 **)(unaff_ESI + 0x14))(local_10c,local_100,0);
      iVar4 = *piVar2;
      if (iVar4 != *(int *)(unaff_ESI + 0x18)) {
        if (iVar4 != 0) {
          InterlockedIncrement((LONG *)(iVar4 + 4));
        }
        piVar1 = *(int **)(unaff_ESI + 0x18);
        *(int *)(unaff_ESI + 0x18) = *piVar2;
        if ((piVar1 != (int *)0x0) &&
           (uVar3 = InterlockedDecrement(piVar1 + 1), (uVar3 & 0x3fff) == 0)) {
          if (0x4000 < (uVar3 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      piVar2 = local_10c[0];
      if ((local_10c[0] != (int *)0x0) &&
         (uVar3 = InterlockedDecrement(local_10c[0] + 1), (uVar3 & 0x3fff) == 0)) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar2 + 0xc))();
        }
        FUN_0056f130();
      }
      if (*(int *)(unaff_ESI + 0x18) == 0) {
        FUN_004320d2();
      }
    }
    if (param_2 != *(uint *)(unaff_ESI + 0x78)) {
      (**(code **)(**(int **)(unaff_ESI + 0x18) + 0x28))(param_2);
    }
    (**(code **)(**(int **)(unaff_ESI + 0x18) + 0x14))(param_1,param_3);
    *(uint *)(unaff_ESI + 0x78) = param_2 + param_3;
  }
  if (local_10c[0] != (int *)0x0) {
    LeaveCriticalSection(DAT_007b5ae8);
  }
  return;
}

