// FUN_00578820 at 00578820

/* WARNING: Removing unreachable block (ram,0x00578937) */

void FUN_00578820(void)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  int *unaff_EDI;
  float10 fVar4;
  uint uStack_74;
  undefined4 uStack_68;
  undefined1 local_64;
  undefined1 uStack_63;
  undefined1 uStack_62;
  undefined1 uStack_61;
  char local_3c [4];
  undefined8 local_38;
  char *local_30;
  undefined2 local_2c;
  
  local_2c = 0;
  uStack_74 = 0;
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_38 = 0x66002000300033;
  local_30 = "Control";
  (**(code **)(*DAT_007a0d3c + 0x30))();
  if (DAT_007a109c != 0.0) {
    (**(code **)(*DAT_007a0d3c + 0x30))();
  }
  uStack_74 = 0;
  FUN_0040c864(1);
  FUN_00570730(extraout_ECX,local_3c,"%d fps");
  uVar2 = uStack_74;
  FUN_0040c4c2(&uStack_74);
  uVar3 = uStack_74;
  if (((uVar2 - uStack_74 & 0xfffffffe) != 0) && (uStack_74 != 0)) {
    (**(code **)(*DAT_007a0d3c + 0x30))();
  }
  if ((DAT_007a0c34 != 0) && (DAT_007a0d3c != (int *)0x0)) {
    fVar4 = (float10)(**(code **)(*DAT_007a0d3c + 0x2c))();
    dVar1 = (double)fVar4;
    local_64 = SUB81(dVar1,0);
    uStack_63 = (undefined1)((ulonglong)dVar1 >> 8);
    uStack_62 = (undefined1)((ulonglong)dVar1 >> 0x10);
    uStack_61 = (undefined1)((ulonglong)dVar1 >> 0x18);
    (**(code **)(*DAT_007a0d3c + 0x28))((float)(fVar4 * (float10)0.75));
    DAT_007a10a8 = 0x41200000;
    DAT_007a10ac = DAT_007967f8;
    FUN_00578ae0(unaff_EDI);
    FUN_00578a50();
    (**(code **)(*DAT_007a0d3c + 0x28))
              ((float)(double)CONCAT17(uStack_61,
                                       CONCAT16(uStack_62,
                                                CONCAT15(uStack_63,CONCAT14(local_64,uStack_68)))));
  }
  if (uVar3 != 0) {
    FUN_0056e3b0(uVar3);
  }
  return;
}

