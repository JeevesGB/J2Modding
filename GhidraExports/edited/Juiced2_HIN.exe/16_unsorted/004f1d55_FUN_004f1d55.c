// FUN_004f1d55 at 004f1d55

uint FUN_004f1d55(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int unaff_ESI;
  uint local_10;
  float local_c;
  uint local_8;
  
  iVar1 = *(int *)(unaff_ESI + 0xc);
  uVar4 = 0;
  if (iVar1 != 0) {
    piVar2 = *(int **)(iVar1 + 4);
    local_8 = 1;
    local_10 = 1;
    uVar4 = local_8;
    if ((*(int *)(unaff_ESI + 0x14) != 0) && (piVar2 != (int *)0x0)) {
      iVar3 = FUN_004f1feb(unaff_ESI);
      if ((iVar3 == 0) ||
         ((iVar3 = FUN_004f1feb(unaff_ESI), *(int *)(iVar3 + 0x2c) == 0 ||
          (iVar3 = FUN_004f1feb(unaff_ESI), local_c = DAT_0078b7c4,
          *(int *)(*(int *)(iVar3 + 0x2c) + 0x30c) == 0)))) {
        local_c = 0.05;
      }
      if (*(int *)(&DAT_0076d954 + *(int *)(iVar1 + 8) * 0x94) == 0) {
        uVar4 = FUN_0068e200(piVar2,(uint *)0x0,(uint *)0x0,local_c);
      }
      else {
        FUN_0068e200(piVar2,&local_10,&local_8,local_c);
        uVar4 = 0;
        if (local_10 != 0) {
          return local_8;
        }
        if (local_8 == 0) {
          return 0;
        }
      }
    }
  }
  return uVar4;
}

