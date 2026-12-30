// FUN_0099dc6d at 0099dc6d

uint __thiscall FUN_0099dc6d(int *param_1,int param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint in_EAX;
  uint uVar4;
  uint uVar5;
  
  uVar4 = in_EAX & 0xffffff00;
  if ((*param_1 != 0) && (iVar3 = *(int *)(*param_1 + 4), iVar3 != 0)) {
    cVar2 = *(char *)((int)param_1 + 5);
    uVar4 = FUN_0099d888(param_2,&param_2,cVar2);
    if ((char)uVar4 != '\0') {
      puVar1 = (uint *)(param_2 * 0x12 + iVar3 + 0x22);
      uVar5 = *puVar1;
      if (cVar2 != '\0') {
        uVar5 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
      }
      *param_3 = uVar5;
      uVar5 = puVar1[1];
      if (*(char *)((int)param_1 + 5) != '\0') {
        uVar5 = uVar5 >> 0x18 | (uVar5 & 0xff0000) >> 8 | (uVar5 & 0xff00) << 8 | uVar5 << 0x18;
      }
      *param_4 = uVar5;
    }
  }
  return uVar4;
}

