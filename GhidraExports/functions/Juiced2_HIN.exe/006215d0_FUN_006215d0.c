// FUN_006215d0 at 006215d0

void FUN_006215d0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_ESI;
  
  iVar2 = param_3;
  iVar1 = *unaff_ESI;
  if (iVar1 != 0) {
    iVar4 = unaff_ESI[1] * param_3 + param_2;
    if (*(int *)(iVar1 + iVar4 * 4) == 0) {
      puVar3 = (undefined4 *)FUN_00571ed0();
      puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,puVar3);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[2] = 0;
      }
      *(undefined4 **)(*unaff_ESI + (unaff_ESI[1] * iVar2 + param_2) * 4) = puVar3;
      *(undefined4 *)(iVar1 + iVar4 * 4) =
           *(undefined4 *)(*unaff_ESI + (unaff_ESI[1] * iVar2 + param_2) * 4);
    }
    FUN_005357a0(&param_1);
    unaff_ESI[0xd] = unaff_ESI[0xd] + 1;
  }
  return;
}

