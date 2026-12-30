// FUN_005d6610 at 005d6610

int * __thiscall
FUN_005d6610(void *this,int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 extraout_ECX;
  uint *puVar10;
  uint *puVar11;
  int *piStack_2c;
  int iStack_28;
  uint *puStack_24;
  uint uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;
  uint uStack_10;
  
  piVar6 = (int *)*param_1;
  iVar5 = *piVar6;
  *param_1 = (int)(piVar6 + 3);
  iVar3 = piVar6[3];
  *param_1 = (int)(piVar6 + 4);
  if (iVar5 != -1) {
    iVar5 = (int)this + 0x40;
    iVar7 = FUN_005de390();
    piVar6 = (int *)FUN_005de320(extraout_ECX,iVar7,this,iVar5,param_2);
    pcVar1 = (char *)(iVar3 + param_5);
    pcVar8 = pcVar1;
    do {
      cVar2 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar2 != '\0');
    if (pcVar8 != pcVar1 + 1) {
      (**(code **)*piVar6)(pcVar1);
      iStack_28 = *(int *)(pcVar1 + 0x20);
      puVar10 = (uint *)(pcVar1 + 0x24);
      if (0 < iStack_28) {
        do {
          uStack_20 = puVar10[8];
          puVar11 = puVar10 + 9;
          puStack_24 = puVar10;
          FUN_0047ef89();
          iVar5 = (**(code **)(*piVar6 + 0x10))(puStack_24);
          piVar4 = piStack_2c;
          piStack_2c[2] = iVar5;
          piStack_2c[3] = 1;
          switch(uStack_20) {
          case 0:
            FUN_005d4200((int)piVar6,(int *)&piStack_2c,*puVar11);
            puVar11 = puVar10 + 10;
            break;
          case 1:
            FUN_005d4150((int)piVar6,(int *)&piStack_2c,*puVar11);
            puVar11 = puVar10 + 10;
            break;
          case 2:
            FUN_005d3fd0((int)piVar6,(int *)&piStack_2c,*puVar11);
            puVar11 = puVar10 + 10;
            break;
          case 3:
            FUN_005d3e30((int)piVar6,(int *)&piStack_2c,puVar11);
            puVar11 = puVar10 + 0xc;
            break;
          case 4:
            uStack_1c = *puVar11;
            uStack_18 = puVar10[10];
            uStack_14 = puVar10[0xb];
            uStack_10 = puVar10[0xc];
            FUN_005d3ef0((int)piVar6,(int *)&piStack_2c,&uStack_1c);
            puVar11 = puVar10 + 0xd;
            break;
          case 5:
            uVar9 = *puVar11;
            if (uVar9 != 0xffffffff) {
              FUN_005d3cb0(piVar6,&piStack_2c,
                           (int *)(*(int *)(*(int *)(param_3 + (uVar9 >> 0x18) * 4) + 0x3c) + 0x10 +
                                  (uVar9 & 0xffffff) * 0x14));
            }
            puVar11 = puVar10 + 10;
            break;
          case 6:
            FUN_005d4090((int)piVar6,(int *)&piStack_2c,puVar11);
            puVar11 = puVar10 + 0xb;
          }
          uVar9 = InterlockedDecrement(piVar4 + 1);
          if ((uVar9 & 0x3fff) == 0) {
            if (0x4000 < (uVar9 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
          iStack_28 = iStack_28 + -1;
          piStack_2c = (int *)0x0;
          puVar10 = puVar11;
        } while (iStack_28 != 0);
      }
    }
    return piVar6;
  }
  iVar5 = FUN_005de390();
  if (*(int *)(*(int *)(iVar5 + 0xc) + 8) != 0) {
    piVar6 = (int *)(**(code **)(**(int **)(*(int *)(iVar5 + 0xc) + 8) + 8))
                              (this,(int)this + 0x40,&DAT_00715997,param_2);
    return piVar6;
  }
  FUN_004320d2();
  return (int *)0x0;
}

