// FUN_00497370 at 00497370

undefined8 FUN_00497370(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined1 *puVar4;
  undefined4 unaff_ESI;
  short *psVar5;
  undefined4 unaff_EDI;
  undefined8 uVar6;
  void *pvStack_28;
  void *pvStack_24;
  code *pcStack_20;
  
  puVar4 = &stack0xfffffffc;
  DAT_00ad57f0 = 0x4973ed;
  pcStack_20 = FUN_00497413;
  pvStack_24 = ExceptionList;
  pvStack_28 = (void *)0x0;
  ExceptionList = &pvStack_24;
  uVar6 = FUN_0057af14();
  uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
  iVar2 = (int)uVar6;
  psVar5 = (short *)(iVar2 + *(int *)(*(int *)(iVar2 + 0x3c) + iVar2 + 0x50));
  do {
    if ((*psVar5 == 0x5a4d) &&
       (piVar1 = (int *)(*(int *)(psVar5 + 0x1e) + (int)psVar5), *piVar1 == 0x4550)) {
      if (((*(ushort *)((int)piVar1 + 0x16) & 0x2000) != 0) && (piVar1[0x1e] != 0)) {
        iVar2 = *(int *)(piVar1[0x1e] + (int)psVar5 + 0xc);
        if ((short)iVar2 != 0) {
          iVar2 = iVar2 + (int)psVar5;
        }
        (**(code **)(puVar4 + 8))
                  (iVar2,piVar1[0x14],psVar5,unaff_EDI,psVar5,puVar4,&pvStack_28,
                   piVar1[0x1e] + (int)psVar5,uVar3,iVar2);
      }
      psVar5 = (short *)((int)psVar5 + piVar1[0x14]);
    }
    psVar5 = (short *)(((uint)psVar5 & 0xffff0000) + 0x10000);
  } while (psVar5 < (short *)0xc0000000);
  ExceptionList = pvStack_28;
  return CONCAT44(unaff_ESI,unaff_EBX);
}

