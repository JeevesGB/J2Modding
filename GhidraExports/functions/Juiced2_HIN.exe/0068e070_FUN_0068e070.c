// FUN_0068e070 at 0068e070

void FUN_0068e070(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  uint *puVar4;
  char local_100 [256];
  
  puVar4 = (uint *)param_1[1];
  if (puVar4 == (uint *)0x0) {
    piVar1 = (int *)*param_1;
    puVar4 = (uint *)(piVar1 + 0x11);
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
      uVar3 = InterlockedDecrement(piVar1 + 1);
      puVar4 = (uint *)(piVar1 + 0x11);
      if ((uVar3 & 0x3fff) == 0) {
        if (0x4000 < (uVar3 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
  }
  if (DAT_007a1020 == (int *)0x0) {
    DAT_007a1020 = FUN_0068da90((char *)(param_3 + 0x4d4));
  }
  FUN_006b94b0(puVar4,"_");
  FUN_00570730(extraout_ECX,local_100,"%s%s");
  if (DAT_007a1020 != (int *)0x0) {
    (**(code **)(*DAT_007a1020 + 0x84))(local_100,param_1 + 4);
  }
  iVar2 = param_1[5];
  *param_2 = param_1[4];
  param_2[1] = iVar2;
  return;
}

