// FUN_00987960 at 00987960

int FUN_00987960(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined1 local_8 [4];
  
  iVar2 = param_1;
  puVar1 = *(undefined4 **)(param_1 + 8);
  *param_2 = 0;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    iVar3 = FUN_0098c1db(puVar1[4]);
    if (iVar3 == 0) {
      param_1 = -0x7ff8ffa9;
    }
    else {
      uVar4 = *(int *)(param_1 + 0x14) * 0x24;
      iVar5 = *(int *)(param_1 + 0xc) + uVar4;
      iVar6 = *(uint *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * -0x24;
      if (*(uint *)(param_1 + 0x10) < uVar4) {
        param_1 = -0x7ff8ff86;
      }
      else {
        if (puVar1[7] == 0) {
          param_1 = FUN_0098e02a(*puVar1,puVar1[5],puVar1[6],*(undefined4 *)(param_1 + 0x14),param_2
                                 ,*(undefined4 *)(param_1 + 0xc),iVar5,iVar6,local_8);
        }
        else {
          param_1 = FUN_00995fe0(puVar1[2],puVar1[3],*(undefined4 *)(iVar3 + 8),
                                 *(undefined4 *)(iVar3 + 0xc),*puVar1,puVar1[5],puVar1[6],
                                 *(undefined4 *)(param_1 + 0x14),param_2,
                                 *(undefined4 *)(param_1 + 0xc),iVar5,iVar6,local_8);
        }
        if (-1 < param_1) {
          if (*param_2 == 0) {
            param_1 = -0x7ff8ffee;
          }
          else {
            puVar1[6] = puVar1[6] + *param_2;
          }
        }
      }
    }
    if (iVar3 != 0) {
      FUN_0098e5a1();
    }
  }
  else {
    param_1 = -0x7ff8ffa9;
  }
  if (*(int **)(iVar2 + 0x18) != (int *)0x0) {
    **(int **)(iVar2 + 0x18) = *param_2;
  }
  return param_1;
}

