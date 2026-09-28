#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0xc6d09aa9, "release_firmware" },
	{ 0x84293102, "misc_deregister" },
	{ 0x96da64db, "devm_request_threaded_irq" },
	{ 0xbbb77d33, "devm_kmalloc" },
	{ 0x6ee25b1b, "of_property_read_variable_u32_array" },
	{ 0x7f02188f, "__msecs_to_jiffies" },
	{ 0xb8342c83, "__kmalloc_noprof" },
	{ 0x0d41bdc1, "dev_set_name" },
	{ 0x656e4a6e, "snprintf" },
	{ 0x19bf1f42, "gpiod_set_raw_value_cansleep" },
	{ 0x918cfab8, "request_firmware" },
	{ 0xc4ff877b, "gpiod_to_irq" },
	{ 0x4829a47e, "memcpy" },
	{ 0x3b6c41ea, "kstrtouint" },
	{ 0x037a0cba, "kfree" },
	{ 0x22caebe4, "i2c_transfer_buffer_flags" },
	{ 0xc3055d20, "usleep_range_state" },
	{ 0xcc7f4797, "class_create_file_ns" },
	{ 0x92997ed8, "_printk" },
	{ 0xf0fdf6cb, "__stack_chk_fail" },
	{ 0xb2fcb56d, "queue_delayed_work_on" },
	{ 0x6cbbfc54, "__arch_copy_to_user" },
	{ 0x8c2a0ad2, "devm_free_irq" },
	{ 0x1b7d20d2, "power_supply_get_property" },
	{ 0x7682ba4e, "__copy_overflow" },
	{ 0x476b165a, "sized_strscpy" },
	{ 0x79f52993, "i2c_register_driver" },
	{ 0x333389ad, "snd_soc_info_volsw" },
	{ 0xef08129d, "devm_gpio_request_one" },
	{ 0xa7f67224, "devm_kfree" },
	{ 0x8c8569cb, "kstrtoint" },
	{ 0x8c03d20c, "destroy_workqueue" },
	{ 0x4dfa8d4b, "mutex_lock" },
	{ 0x5a921311, "strncmp" },
	{ 0x0018c554, "of_property_read_string" },
	{ 0xf804c27e, "class_unregister" },
	{ 0x806f77d5, "snd_soc_add_component_controls" },
	{ 0x19b984ac, "sysfs_create_group" },
	{ 0xea52a955, "of_get_named_gpio" },
	{ 0xbcab6ee6, "sscanf" },
	{ 0xcefb0c9f, "__mutex_init" },
	{ 0xdcb764ad, "memset" },
	{ 0x3302bdb7, "misc_register" },
	{ 0x75139db7, "snd_soc_info_enum_double" },
	{ 0xe2d5255a, "strcmp" },
	{ 0xf27a551e, "sysfs_remove_group" },
	{ 0x68d46887, "snd_soc_register_component" },
	{ 0x999e8297, "vfree" },
	{ 0x3213f038, "mutex_unlock" },
	{ 0x9fa7184a, "cancel_delayed_work_sync" },
	{ 0xeae3dfd6, "__const_udelay" },
	{ 0xc310b981, "strnstr" },
	{ 0x6ebb5729, "__kmalloc_cache_noprof" },
	{ 0xa6e36705, "vzalloc_noprof" },
	{ 0xffeedf6a, "delayed_work_timer_fn" },
	{ 0xc6feaced, "gpio_to_desc" },
	{ 0x12a4e128, "__arch_copy_from_user" },
	{ 0x29e9e185, "power_supply_get_by_name" },
	{ 0xe34121c1, "i2c_transfer" },
	{ 0xf9ddb5d9, "timer_init_key" },
	{ 0x0f3b5a8c, "i2c_del_driver" },
	{ 0xf7830f93, "alloc_workqueue_noprof" },
	{ 0x98cf60b3, "strlen" },
	{ 0x31e17fd5, "class_register" },
	{ 0xb5832354, "snd_soc_unregister_component_by_driver" },
	{ 0xf9a482f9, "msleep" },
	{ 0x74e663c6, "kmalloc_caches" },
	{ 0xeeea90c0, "class_remove_file_ns" },
	{ 0xe56a9336, "snd_pcm_format_width" },
	{ 0x150028cc, "module_layout" },
};

MODULE_INFO(depends, "snd-soc-core,snd-pcm");

MODULE_ALIAS("i2c:aw882xx_smartpa");

MODULE_INFO(srcversion, "67B38765B97DE61B2EFCB75");
