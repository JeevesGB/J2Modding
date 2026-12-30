// FUN_007f699c at 007f699c

undefined4 FUN_007f699c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  ushort *puVar5;
  
  piVar1 = param_1;
  iVar2 = FUN_007f6398(param_1 + 1,param_1[1] + -4);
  if (iVar2 == *param_1) {
    param_1 = (int *)0x0;
    puVar5 = (ushort *)(piVar1 + 4);
    if (0 < piVar1[2]) {
      do {
        piVar3 = (int *)FUN_007f6906();
        iVar2 = 0;
        if (0 < piVar1[3]) {
          do {
            (**(code **)(*piVar3 + 4))
                      (iVar2,puVar5 + 1,*puVar5,*(undefined4 *)(*puVar5 + 2 + (int)puVar5));
            iVar2 = iVar2 + 1;
            puVar5 = (ushort *)((int)puVar5 + *puVar5 + 6);
          } while (iVar2 < piVar1[3]);
        }
        param_1 = (int *)((int)param_1 + 1);
      } while ((int)param_1 < piVar1[2]);
    }
    uVar4 = 0;
  }
  else {
    uVar4 = 8;
  }
  return uVar4;
}

