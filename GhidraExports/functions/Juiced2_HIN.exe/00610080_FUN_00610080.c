// FUN_00610080 at 00610080

int * FUN_00610080(int *param_1,int *param_2,int *param_3,char *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int *local_10;
  int local_c;
  
  FUN_005cd520();
  FUN_00639880();
  FUN_005cced0();
  FUN_00640c60();
  FUN_00641680(param_3,param_4,(int *)&local_10,0);
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0x24,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    iVar2 = FUN_0060fe60(param_2,param_1,(int *)&local_10);
    if (iVar2 == 0) goto LAB_0061012f;
    iVar3 = *(int *)(*(int *)(iVar2 + 4) + 4) + iVar2;
    if ((*(uint *)(iVar3 + 8) & 0x40000000) == 0) {
      puVar4 = (uint *)(iVar3 + 8);
      LOCK();
      *puVar4 = *puVar4 | 0x8000000;
      UNLOCK();
      InterlockedIncrement((LONG *)(*(int *)(*(int *)(iVar2 + 4) + 4) + iVar2 + 8));
      goto LAB_0061012f;
    }
    FUN_0056cd30();
  }
  iVar2 = 0;
LAB_0061012f:
  local_c = iVar2;
  FUN_00639880();
  FUN_00639b10();
  if (iVar2 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    piVar1 = (int *)(*(int *)(*(int *)(iVar2 + 4) + 4) + 4 + iVar2);
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  if (local_10 != (int *)0x0) {
    uVar5 = InterlockedDecrement(local_10 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*local_10 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return param_1;
}

