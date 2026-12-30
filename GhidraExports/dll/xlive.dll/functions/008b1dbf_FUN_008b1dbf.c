// FUN_008b1dbf at 008b1dbf

int __thiscall FUN_008b1dbf(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_2;
  iVar3 = FUN_008b1922();
  if (-1 < iVar3) {
    if (puVar1 == (undefined4 *)0x0) {
      iVar3 = -0x7ff8ffa9;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = *puVar1;
      *(undefined4 *)(param_1 + 0x28) = puVar1[1];
      *(undefined4 *)(param_1 + 0x2c) = puVar1[2];
      *(undefined4 *)(param_1 + 0x30) = puVar1[3];
      *(undefined4 *)(param_1 + 0x34) = puVar1[4];
      *(undefined4 *)(param_1 + 0x38) = puVar1[5];
      *(undefined4 *)(param_1 + 0x3c) = puVar1[6];
      *(undefined4 *)(param_1 + 0x40) = puVar1[7];
      *(undefined4 *)(param_1 + 0x44) = puVar1[8];
      *(undefined4 *)(param_1 + 0x48) = puVar1[9];
      iVar3 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x50);
      iVar4 = DAT_00a7b31c;
      if (-1 < iVar3) {
        *(int *)(param_1 + 8) = DAT_00a7b31c;
        if (iVar4 != 0) {
          iVar4 = FUN_008a3846(*(undefined4 *)(param_1 + 0x48));
          *(int *)(param_1 + 0xc) = iVar4;
          if (iVar4 != 0) {
            iVar4 = *(int *)(param_1 + 8);
            iVar2 = *(int *)(iVar4 + 0x80c);
            *(int *)(param_1 + 0x10) = iVar2;
            if ((((iVar2 != 0) &&
                 (iVar2 = *(int *)(iVar4 + 0x808), *(int *)(param_1 + 0x14) = iVar2, iVar2 != 0)) &&
                (iVar2 = *(int *)(iVar4 + 0x804), *(int *)(param_1 + 0x1c) = iVar2, iVar2 != 0)) &&
               (iVar4 = *(int *)(iVar4 + 0x7e4), *(int *)(param_1 + 0x18) = iVar4, iVar4 != 0)) {
              FUN_008a3163(0);
              FUN_00557018(*(undefined4 *)(param_1 + 100),0);
              FUN_008b1d58();
              FUN_008b1c70();
              FUN_005431b5(puVar1);
              return iVar3;
            }
          }
        }
        iVar3 = -0x7fffbffb;
      }
    }
  }
  return iVar3;
}

