// FUN_005df0e0 at 005df0e0

undefined4 * FUN_005df0e0(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  
  puVar4 = (undefined4 *)0x0;
  switch(*(undefined4 *)*param_1) {
  case 0:
  case 1:
  case 5:
  case 6:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::BinaryOp<struct_BinaryOps::Add,float>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 2:
  case 4:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0xc,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::Constant::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 3:
    puVar5 = (undefined4 *)*param_1 + 1;
    *param_1 = (int)puVar5;
    uVar1 = *puVar5 >> 0x1e;
    puVar3 = puVar4;
    if (uVar1 == 0) {
      piVar2 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
      if (puVar4 == (undefined4 *)0x0) goto LAB_005df19c;
      *puVar4 = Expressions::ParameterGlobal::vftable;
    }
    else {
      if (uVar1 != 1) {
        if (uVar1 == 2) {
          piVar2 = FUN_00571db0();
          puVar4 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar2);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = Expressions::ParameterEffect::vftable;
            puVar4[3] = 0xffffffff;
            puVar3 = puVar4;
          }
        }
        goto LAB_005df19c;
      }
      piVar2 = FUN_00571db0();
      puVar4 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
      if (puVar4 == (undefined4 *)0x0) goto LAB_005df19c;
      *puVar4 = Expressions::ParameterShared::vftable;
    }
    puVar4[3] = 0;
    puVar3 = puVar4;
    goto LAB_005df19c;
  case 7:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::BinaryOp<struct_BinaryOps::Subtract,float>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 8:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::BinaryOp<struct_BinaryOps::Multiply,float>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 9:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::BinaryOp<struct_BinaryOps::Divide,float>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  default:
    return (undefined4 *)0x0;
  case 0xc:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::LogicOp<struct_LogicOps::Or>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 0xd:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::LogicOp<struct_LogicOps::And>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 0x10:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::Compare<struct_Comparers::Greater>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 0x12:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::Compare<struct_Comparers::Equal>::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
    break;
  case 0x13:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x10,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::Compare<struct_Comparers::NotEqual>::vftable;
      puVar4 = puVar3;
    }
    break;
  case 0x17:
    piVar2 = FUN_00571db0();
    puVar3 = (undefined4 *)FUN_0056e300(0x14,0x10,0,0,piVar2);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = Expressions::If::vftable;
      *param_1 = *param_1 + 4;
      puVar5 = (uint *)*param_1;
      goto LAB_005df19c;
    }
  }
  *param_1 = *param_1 + 4;
  puVar5 = (uint *)*param_1;
  puVar3 = puVar4;
LAB_005df19c:
  (**(code **)*puVar3)(param_1);
  puVar3[1] = *param_1 - (int)puVar5;
  return puVar3;
}

