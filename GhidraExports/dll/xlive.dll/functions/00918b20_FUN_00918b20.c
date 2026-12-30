// FUN_00918b20 at 00918b20

void __thiscall FUN_00918b20(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = *(int **)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x14) = 0;
  do {
    if (piVar1 == (int *)0x0) {
      return;
    }
    piVar2 = (int *)*piVar1;
    if (((*(byte *)(piVar2 + 1) & 1) == 0) && (iVar3 = *(int *)(param_1 + 8), piVar2[0xf] != iVar3))
    {
      if (((piVar2[0x17] & 0x10U) == 0) &&
         ((iVar4 = *(int *)(param_1 + 0x10), iVar4 == 0 || ((*(byte *)(iVar4 + 0x5c) & 0x10) == 0)))
         ) {
        if ((piVar2[0x17] & 8U) != 0) goto LAB_00918b95;
        if (iVar4 == 0) {
LAB_00918b7b:
          iVar4 = 0;
        }
        else {
          if ((*(byte *)(iVar4 + 0x5c) & 8) != 0) goto LAB_00918b95;
          if (iVar4 == 0) goto LAB_00918b7b;
          iVar4 = *(int *)(param_1 + 0xc) - piVar2[0x14];
        }
        iVar4 = (iVar3 - piVar2[0xf]) + iVar4;
      }
      else {
        iVar4 = (((iVar3 - piVar2[0x14]) - *(int *)(param_1 + 0xc)) - piVar2[0xf]) / 2;
      }
      piVar2[0xd] = piVar2[0xd] + iVar4;
    }
LAB_00918b95:
    if (*(int *)(param_1 + 0x14) < piVar2[0xf] + piVar2[0xd]) {
      *(int *)(param_1 + 0x14) = piVar2[0xf] + piVar2[0xd];
    }
    piVar2[0xd] = piVar2[0xd] + param_2;
    (**(code **)(*piVar2 + 0x24))();
    piVar1 = (int *)piVar1[1];
  } while( true );
}

