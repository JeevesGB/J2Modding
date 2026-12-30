// FUN_0096ab79 at 0096ab79

int FUN_0096ab79(int param_1,uint *param_2,undefined4 param_3,int *param_4,int *param_5,
                undefined4 param_6)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int local_8;
  
  piVar4 = param_5;
  piVar3 = param_4;
  puVar2 = param_2;
  uVar1 = *(uint *)*param_4;
  *param_2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *param_4 = *param_4 + 4;
  *param_5 = *param_5 + -4;
  *(byte *)(param_2 + 1) = *(char *)*param_4 * '\x02' | (byte)param_2[1] & 0xf9;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)*param_4;
  *param_4 = *param_4 + 1;
  *param_5 = *param_5 + -1;
  uVar1 = *(uint *)(param_1 + 8);
  if (0 < (int)uVar1) {
    uVar5 = FUN_0096a5fb(uVar1);
    param_2[3] = uVar5;
    if (uVar5 == 0) {
      return -0x7ff8fff2;
    }
    *(byte *)(param_2 + 1) = (byte)param_2[1] | 1;
    param_2[2] = uVar1;
    param_5 = (int *)0x0;
    if (0 < (int)uVar1) {
      param_2 = (uint *)0x0;
      param_4 = (int *)0x0;
      do {
        iVar6 = *(int *)(param_1 + 0xc) + (int)param_4;
        iVar6 = *(int *)(*(int *)(*(int *)(iVar6 + 8) + -4 + *(int *)(iVar6 + 4) * 4) + 0x14);
        if ((iVar6 != 10) && (iVar6 != 9)) {
          local_8 = *piVar4;
          iVar6 = FUN_0096a8a8(*piVar3,&local_8,iVar6,param_3,puVar2[3] + (int)param_2,param_6);
          if (iVar6 < 0) {
            return iVar6;
          }
          *piVar3 = *piVar3 + local_8;
          *piVar4 = *piVar4 - local_8;
        }
        param_5 = (int *)((int)param_5 + 1);
        param_4 = (int *)((int)param_4 + 0xc);
        param_2 = (uint *)((int)param_2 + 0x14);
      } while ((int)param_5 < (int)uVar1);
    }
  }
  return 0;
}

