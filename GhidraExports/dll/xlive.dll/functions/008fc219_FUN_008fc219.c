// FUN_008fc219 at 008fc219

void __thiscall FUN_008fc219(int param_1,int param_2,int *param_3,byte *param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int *piVar6;
  bool bVar7;
  undefined4 local_3c;
  int local_38;
  int local_34;
  char local_2d;
  undefined1 local_2c [32];
  char local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  *param_5 = 0;
  local_34 = param_1;
  if ((*(int *)((int)param_3 + 10) == 0) && (*(short *)((int)param_3 + 0xe) == 0))
  goto LAB_008fc258;
  iVar2 = FUN_008f5c16((int *)((int)param_3 + 10),6);
  iVar3 = local_34;
  if (iVar2 != 0) {
    *param_5 = 0x100007f;
    goto LAB_008fc258;
  }
  if ((((*param_4 & 0xe0) == 0x40) && (*param_3 == 0)) ||
     (((*param_4 & 0xe0) == 0x80 && (param_3[1] == 0)))) {
    FUN_009692c1();
    FUN_0044fc25();
    goto LAB_008fc258;
  }
  local_2d = (char)param_3[8];
  FUN_008f0cd4(local_34);
  FUN_008f7266(local_2c);
  if (local_2d != local_c) {
    bVar1 = *param_4 & 0xe0;
    if (((bVar1 != 0) && (bVar1 != 0x40)) ||
       ((bVar1 == 0x40 && ((local_2d != '\0' && (iVar2 = FUN_008f0f3c(), iVar2 != 0)))))) {
      if (*(int *)(iVar3 + 0x44c) == 0) goto LAB_008fc330;
      iVar2 = FUN_008f5bf5(param_2);
      if (iVar2 != 0) goto LAB_008fc327;
      FUN_009692c1();
      FUN_0044fc25();
    }
    FUN_008f15a5();
    goto LAB_008fc258;
  }
LAB_008fc327:
  if (*(int *)(iVar3 + 0x44c) == 0) {
LAB_008fc330:
    if ((*param_4 & 0xe0) != 0x80) goto LAB_008fc34c;
  }
  else {
LAB_008fc34c:
    iVar3 = FUN_008f59c8(param_4,&local_38);
    if ((iVar3 != 0) &&
       ((iVar2 = FUN_008f5b14(iVar3), param_2 == local_38 ||
        ((local_38 == 2 && ((iVar2 == 0 || ((*(byte *)(iVar2 + 8) & 1) == 0)))))))) {
      if ((local_2d == local_c) || ((iVar2 == 0 || ((*(byte *)(iVar2 + 8) & 2) == 0)))) {
        puVar4 = (ushort *)FUN_008f6b68(param_2,param_3,iVar3);
        local_3c = 0;
        local_38 = 0;
        if (puVar4 == (ushort *)0x0) {
LAB_008fc436:
          puVar4 = (ushort *)FUN_008fb684(param_2,param_3,iVar3);
          if (puVar4 == (ushort *)0x0) goto LAB_008fc33d;
          if (local_2d != local_c) {
            *puVar4 = *puVar4 | 0x100;
          }
          *(undefined4 *)(puVar4 + 0x78) = local_3c;
          *(int *)(puVar4 + 0x7a) = local_38;
        }
        else {
          local_3c = *(undefined4 *)(puVar4 + 0x78);
          local_38 = *(int *)(puVar4 + 0x7a);
          if ((*puVar4 & 2) != 0) {
            iVar2 = 9;
            bVar7 = true;
            puVar5 = puVar4 + 0x66;
            piVar6 = param_3;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar7 = *(int *)puVar5 == *piVar6;
              puVar5 = puVar5 + 2;
              piVar6 = piVar6 + 1;
            } while (bVar7);
            if (!bVar7) {
              FUN_008f8b58(param_2,puVar4,0);
            }
          }
          if (((*puVar4 & 0x80) != 0) && (*(int *)(puVar4 + 0x66) != *param_3)) {
            FUN_008f8b58(param_2,puVar4,0);
          }
          if ((char)puVar4[1] == '\x01') {
            FUN_008f8c65(param_2,puVar4,0);
            puVar4 = (ushort *)0x0;
          }
          if (puVar4 == (ushort *)0x0) goto LAB_008fc436;
        }
        *param_5 = *(undefined4 *)(puVar4 + 2);
      }
      else {
        FUN_009692c1();
        FUN_0044fc25();
      }
    }
  }
LAB_008fc33d:
  FUN_008f15a5();
LAB_008fc258:
  FUN_0045228a();
  return;
}

