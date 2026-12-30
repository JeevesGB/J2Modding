// FUN_00774534 at 00774534

undefined4 FUN_00774534(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  
  if (((DAT_00a2f810 != 0) || (iVar1 = FUN_00774479(), iVar1 != 0)) &&
     (puVar2 = (uint *)FUN_007635ad(0x10,s___crypto_objects_o_names_c_00c857e0,0xbf),
     puVar2 != (uint *)0x0)) {
    puVar2[2] = param_1;
    iVar1 = DAT_00a2f810;
    *puVar2 = param_2 & 0xffff7fff;
    puVar2[1] = param_2 & 0x8000;
    puVar2[3] = param_3;
    piVar3 = (int *)FUN_00769b8a(iVar1,puVar2);
    if (piVar3 == (int *)0x0) {
      if (*(int *)(DAT_00a2f810 + 0x5c) != 0) {
        return 0;
      }
    }
    else {
      if (DAT_00a2f808 != 0) {
        iVar1 = *piVar3;
        iVar4 = FUN_00765e7c(DAT_00a2f808);
        if (iVar1 < iVar4) {
          iVar1 = FUN_00765e8b(DAT_00a2f808,iVar1);
          (**(code **)(iVar1 + 8))(piVar3[2],*piVar3,piVar3[3]);
        }
      }
      FUN_0076374b(piVar3);
    }
    return 1;
  }
  return 0;
}

